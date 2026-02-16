# ===== Config =====
TARGET ?= GraphicsProgrammingCoursework1
CXX    := g++
CC     := gcc
BUILD ?= debug
DEPS_DIR := ../Dependencies

# pkg-config dependencies
PKG_DEPS := sdl2 glew freetype2 openal gl glu

# ===== Compiler Flags =====
BASE_FLAGS := -std=c++17 -Wall -Wextra

ifeq ($(BUILD),release)
    CXXFLAGS := $(BASE_FLAGS) -O2
else
    CXXFLAGS := $(BASE_FLAGS) -g -O0
endif

# Auto dependency generation
CXXFLAGS += -MMD -MP
CXXFLAGS += -I$(DEPS_DIR)/GL/include
CXXFLAGS += -I$(DEPS_DIR)/glm/include
CXXFLAGS += -I$(DEPS_DIR)/SDL/include
CXXFLAGS += -I$(DEPS_DIR)/AL/include
CXXFLAGS += -I$(DEPS_DIR)/FreeType/include
CXXFLAGS += $(shell pkg-config --cflags $(PKG_DEPS))

CFLAGS := -Wall -Wextra -MMD -MP
CFLAGS += -I$(DEPS_DIR)/GL/include
CFLAGS += -I$(DEPS_DIR)/glm/include
CFLAGS += -I$(DEPS_DIR)/SDL/include
CFLAGS += -I$(DEPS_DIR)/AL/include
CFLAGS += -I$(DEPS_DIR)/FreeType/include
CFLAGS += $(shell pkg-config --cflags $(PKG_DEPS))

# ===== Linker Flags =====
LDFLAGS :=
LIBS := $(shell pkg-config --libs $(PKG_DEPS))

# ===== Files =====
SRC_CPP := $(wildcard *.cpp)
SRC_C := $(wildcard *.c)
OBJ := $(SRC_CPP:.cpp=.o) $(SRC_C:.c=.o)
DEP := $(OBJ:.o=.d)

# ===== Build Rules =====
all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $@ $(LDFLAGS) $(LIBS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# ===== Utilities =====
clean:
	rm -f $(OBJ) $(DEP) $(TARGET)

run: $(TARGET)
	./$(TARGET)

rebuild: clean all

# Include auto-generated dependency files
-include $(DEP)

.PHONY: all clean rebuild run
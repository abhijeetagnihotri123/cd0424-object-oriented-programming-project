CXX := g++
CPPFLAGS += -Iinclude

BUILD_DIR := build
EXECUTABLE_DIR := executable
TARGET := $(EXECUTABLE_DIR)/timer

SOURCES := $(wildcard src/*.cpp)
OBJECTS := $(patsubst src/%.cpp,$(BUILD_DIR)/%.o,$(SOURCES))
DEPFILES := $(OBJECTS:.o=.d)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS) | $(EXECUTABLE_DIR)
	$(CXX) $(LDFLAGS) -o $@ $^ $(LDLIBS)

$(BUILD_DIR)/%.o: src/%.cpp | $(BUILD_DIR)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -MMD -MP -c $< -o $@

$(BUILD_DIR) $(EXECUTABLE_DIR):
	mkdir -p $@

-include $(DEPFILES)

clean:
	rm -rf $(BUILD_DIR) $(EXECUTABLE_DIR)

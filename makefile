CXX = g++
CXXFLAGS = -std=c++11 -Wall
TARGET = array_project

# Список всех исходных файлов
SRCS = main.cpp IntArray.cpp ArrTxt.cpp ArrCSV.cpp
# Генерируем список объектных файлов
OBJS = $(SRCS:.cpp=.o)

# Правило сборки
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Правило компиляции .cpp → .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Правило очистки
clean:
	rm -f $(OBJS) $(TARGET)

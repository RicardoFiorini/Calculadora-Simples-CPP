# Compilador C++
CXX = g++

# Flags de compilação: -std=c++11 para usar recursos modernos do C++, -Wall para mostrar todos os warnings
CXXFLAGS = -std=c++11 -Wall

# O nome do nosso executável
TARGET = calculadora

# Arquivos fonte
SOURCES = main.cpp Calculator.cpp

# Arquivos objeto (gerados a partir dos .cpp)
OBJECTS = $(SOURCES:.cpp=.o)

# Regra principal: compila o alvo (nosso programa)
all: $(TARGET)

# Regra para linkar os arquivos objeto e criar o executável final
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)

# Regra para compilar cada arquivo .cpp em um arquivo .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Regra "clean" para remover os arquivos gerados (executável e objetos)
clean:
	rm -f $(TARGET) $(OBJECTS)

.PHONY: all clean
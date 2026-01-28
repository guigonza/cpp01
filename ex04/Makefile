# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: Guille <Guille@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/27 13:32:11 by Guille            #+#    #+#              #
#    Updated: 2026/01/28 13:29:31 by Guille           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= SedIsForLosers

COMPILER	= c++
FLAGS		= -Wall -Wextra -Werror -std=c++98

SOURCES		= main.cpp \
			  SearchAndReplace.cpp
OBJ_DIR		= obj
OBJECTS		= $(addprefix $(OBJ_DIR)/, $(SOURCES:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJECTS)
	$(COMPILER) $(FLAGS) $(OBJECTS) -o $(NAME)
	@echo "Hola mundo, este es mi primer trabajo con file descriptors en c++" > test.txt

$(OBJ_DIR)/%.o: %.cpp SearchAndReplace.hpp
	@mkdir -p $(OBJ_DIR)
	$(COMPILER) $(FLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR) *.txt*

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
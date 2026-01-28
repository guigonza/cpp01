# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: Guille <Guille@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/27 13:32:11 by Guille            #+#    #+#              #
#    Updated: 2026/01/28 12:34:51 by Guille           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= Zombie

COMPILER	= c++
FLAGS		= -Wall -Wextra -Werror -std=c++98

SOURCES		= main.cpp \
              Zombie.cpp \
              newZombie.cpp \
              randomChump.cpp

OBJ_DIR		= obj
OBJECTS		= $(addprefix $(OBJ_DIR)/, $(SOURCES:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJECTS)
	$(COMPILER) $(FLAGS) $(OBJECTS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp Zombie.hpp
	 @mkdir -p $(OBJ_DIR)
	$(COMPILER) $(FLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
# Nom de l'exécutable
NAME        = intern_at_work

# Compilateur et drapeaux
CC          = c++
CFLAGS      = -Wall -Wextra -Werror -std=c++98
RM          = rm -rf

# Liste des fichiers sources
SRCS        = main.cpp \
              Bureaucrat.cpp \
              AForm.cpp \
              ShrubberyCreationForm.cpp \
              RobotomyRequestForm.cpp \
              PresidentialPardonForm.cpp \
              Intern.cpp

# Transformation des .cpp en .o
OBJS        = $(SRCS:.cpp=.o)

# Couleurs pour le style
GREEN       = \033[0;32m
RED         = \033[0;31m
YELLOW      = \033[0;33m
RESET       = \033[0m

# Règle par défaut
all: $(NAME)

# Lien des objets pour créer l'exécutable
$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "$(GREEN)✔ Compilation de $(NAME) terminée !$(RESET)"

# Compilation des fichiers objets avec dépendances
%.o: %.cpp Bureaucrat.hpp AForm.hpp ShrubberyCreationForm.hpp RobotomyRequestForm.hpp PresidentialPardonForm.hpp Intern.hpp
	@echo "$(YELLOW)Compiling $<...$(RESET)"
	@$(CC) $(CFLAGS) -c $< -o $@

# Nettoyage des fichiers objets
clean:
	@$(RM) $(OBJS)
	@echo "$(RED)✘ Fichiers objets supprimés.$(RESET)"

# Nettoyage complet (objets + exécutable + fichiers générés)
fclean: clean
	@$(RM) $(NAME)
	@$(RM) *_shrubbery
	@echo "$(RED)✘ Exécutable et fichiers de sortie supprimés.$(RESET)"

# Re-compiler tout
re: fclean all

# Déclaration des règles factices
.PHONY: all clean fclean re
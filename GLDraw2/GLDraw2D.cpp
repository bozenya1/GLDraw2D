#define OPENGL_LOADER_GLAD
#include "GLDraw2D.hpp"

#include <GLAD/glad.h>
#include <initializer_list>

void GLDraw2D::CreateTriangle(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);
}

void GLDraw2D::CreateTriangleColor(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glVertexAttribPointer(
        ColorLocation,
        ColorLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector) * sizeof(GLfloat),
        (void*)(positionLocationVector * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(ColorLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);
}

void GLDraw2D::CreateTriangleColorTexture(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector, GLint TextureLocation, GLint TextureLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glVertexAttribPointer(
        ColorLocation,
        ColorLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)(positionLocationVector * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(ColorLocation);

    glVertexAttribPointer(
        TextureLocation,
        TextureLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)((ColorLocationVector + positionLocationVector) * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(TextureLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);

}

void GLDraw2D::CreateObjectEBO(GLuint& VAO, GLuint& VBO, GLuint& EBO, GLuint indices[], size_t indicesSize, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE, GLint positionLocation, GLint positionLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &EBO);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER,EBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, indicesSize, indices, GL_DRAW_TYPE);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);

    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
}

void GLDraw2D::CreateObjectColorEBO(GLuint& VAO, GLuint& VBO, GLuint& EBO, GLuint indices[], size_t indicesSize, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE, GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &EBO);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER,EBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, indicesSize, indices, GL_DRAW_TYPE);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glVertexAttribPointer(
        ColorLocation,
        ColorLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector) * sizeof(GLfloat),
        (void*)(positionLocationVector * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(ColorLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);

    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
}
void GLDraw2D::CreateObjectColorTextureEBO(GLuint& VAO, GLuint& VBO, GLuint& EBO, GLuint indices[], size_t indicesSize, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE, GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector, GLint TextureLocation, GLint TextureLocationVector){
    glGenVertexArrays(1, &VAO);
    glBindVertexArray(VAO);

    glGenBuffers(1, &EBO);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER,EBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, indicesSize, indices, GL_DRAW_TYPE);

    glGenBuffers(1, &VBO);
    glBindBuffer(GL_ARRAY_BUFFER, VBO);
    glBufferData(GL_ARRAY_BUFFER, verticesSize, vertices, GL_DRAW_TYPE);

    glVertexAttribPointer(
        positionLocation,
        positionLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)0
    );
    glEnableVertexAttribArray(positionLocation);

    glVertexAttribPointer(
        ColorLocation,
        ColorLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)(positionLocationVector * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(ColorLocation);

    glVertexAttribPointer(
        TextureLocation,
        TextureLocationVector,
        GL_FLOAT,
        GL_FALSE,
        (positionLocationVector + ColorLocationVector + TextureLocationVector) * sizeof(GLfloat),
        (void*)((ColorLocationVector + positionLocationVector) * sizeof(GLfloat))
    );
    glEnableVertexAttribArray(TextureLocation);

    glBindBuffer(GL_ARRAY_BUFFER, 0);

    glBindVertexArray(0);

    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
}

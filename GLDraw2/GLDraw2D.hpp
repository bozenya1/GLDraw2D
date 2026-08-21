#pragma once

#if defined(OPENGL_LOADER_GLAD)

#include <GLAD/glad.h>

#elif defined(OPENGL_LOADER_GLAD)

#include <GL/glew.h>

#elif defined(OPENG_LOADER_OTHER)

#include <addYourLoader>

#endif

#include <initializer_list>

namespace GLDraw2D {
    //Creating Triangle
    void CreateTriangle(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector);
    //Creating Triangle with Colors
    void CreateTriangleColor(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector);
    //Creating Triangle with Colors and Textures
    void CreateTriangleColorTexture(GLuint& VAO, GLuint& VBO, GLfloat vertices[], size_t verticesSize, GLenum GL_DRAW_TYPE,  GLint positionLocation, GLint positionLocationVector, GLint ColorLocation, GLint ColorLocationVector, GLint TextureLocation, GLint TextureLocationVector);
    //Creating Object 2D with EBO
    void CreateObjectEBO(GLuint& VAO, 
                         GLuint& VBO, 
                         GLuint& EBO, 
                         GLuint indices[], 
                         size_t indicesSize, 
                         GLfloat vertices[], 
                         size_t verticesSize, 
                         GLenum GL_DRAW_TYPE, 
                         GLint positionLocation, 
                         GLint positionLocationVector
    );
    //Creating Object with Colors and EBO
    void CreateObjectColorEBO(GLuint& VAO, 
                              GLuint& VBO, 
                              GLuint& EBO, 
                              GLuint indices[], 
                              size_t indicesSize, 
                              GLfloat vertices[], 
                              size_t verticesSize, 
                              GLenum GL_DRAW_TYPE, 
                              GLint positionLocation, 
                              GLint positionLocationVector, 
                              GLint ColorLocation, 
                              GLint ColorLocationVector
    );
    //Creatin Object with Colors, Texture and EBO
    void CreateObjectColorTextureEBO(GLuint& VAO, 
                                     GLuint& VBO, 
                                     GLuint& EBO, 
                                     GLuint indices[], 
                                     size_t indicesSize, 
                                     GLfloat vertices[], 
                                     size_t verticesSize, 
                                     GLenum GL_DRAW_TYPE, 
                                     GLint positionLocation, 
                                     GLint positionLocationVector, 
                                     GLint ColorLocation, 
                                     GLint ColorLocationVector, 
                                     GLint TextureLocation, 
                                     GLint TextureLocationVector
    );
};

#if defined(__INTELLISENSE__) || !defined(USE_CPP_20_MODULES)
#include <vulkan/vulkan_raii.hpp>
#else
import vulkan_hpp;
#endif

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>
#include <stdexcept>
#include <cstdlib>

class HelloTriangleApplication
{   
    public:
        void run() 
        {   
            initWindow();
            initVulkan();
            mainLoop();
            cleanup();
        }

    private:

        void initWindow()
        {   
            glfwInit();
            glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
            glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);

            window = glfwCreateWindow(WIDTH, HEIGHT, "Vulkan", nullptr, nullptr);
        }

        // Inicializa os recursos
        void initVulkan()
        {

        }

        void mainLoop()
        {
            while (!glfwWindowShouldClose(window))
            {
                glfwPollEvents();
            }
        }

        // Limpa os recursos
        void cleanup()
        {
            glfwDestroyWindow(window);
            glfwTerminate();
        }

    private:
        static constexpr uint32_t WIDTH = 800;
        static constexpr uint32_t HEIGHT = 600;
        GLFWwindow *window = nullptr;
};


int main()
{
    try
    {
        HelloTriangleApplication app;
        app.run();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
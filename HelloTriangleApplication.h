#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include <cstdint>
#include <vector>

const uint32_t WIDTH = 800;
const uint32_t HEIGHT = 600;

class HelloTriangleApplication {
public:

    void run(); 
    GLFWwindow* window;

    static VkPhysicalDevice physicalDevice = VK_NULL_HANDLE;

    static VkRenderPass renderPass;

    static VkDevice device;

    static std::vector<VkImageView> swapChainImageViews;

    static std::vector<VkFramebuffer> swapChainFramebuffers;

    static VkExtent2D swapChainExtent;

    static VkCommandPool commandPool;

    static VkCommandBuffer commandBuffer;
    
    static VkInstance instance;
    static VkDebugUtilsMessengerEXT debugMessenger;
    static VkSurfaceKHR surface;
    static 
    static VkQueue graphicsQueue;
    static VkQueue presentQueue;
    static 
    static VkSwapchainKHR swapChain;
    static std::vector<VkImage> swapChainImages;
    static VkFormat swapChainImageFormat; 
    static 
    static VkPipelineLayout pipelineLayout;
    static 
    static VkPipeline graphicsPipeline;
    static 
    static VkSemaphore imageAvailableSemaphore;
    static VkSemaphore renderFinishedSemaphore;
    static VkFence inFlightFence;
 
private:

    struct SwapChainSupportDetails;

    void initWindow();
    void initVulkan();
    void mainLoop();
    void cleanup();
    void createInstance();
    void setupDebugMessenger();
    void createSurface();
    void pickPhysicalDevice();
    void createLogicalDevice();
    void createSwapChain();
    void createImageViews();
    void createRenderPass();
    void createGraphicsPipeline();
    void createFrameBuffers();
    void createCommandPool();
    void createCommandBuffer();
    void createSyncObjects();
    
    SwapChainSupportDetails querySwapChainSupport(VkPhysicalDevice device); 
    static std::vector<char> readFile(const std::string& filename); 
    VkShaderModule createShaderModule(const std::vector<char>& code); 

};

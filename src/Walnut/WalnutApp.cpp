#include "Walnut/Application.h"
#include "Walnut/Image.h"
#include "imgui.h" // if needed

// ----------------- Application Layer -----------------
class ExampleLayer : public Walnut::Layer {
public:
  virtual void OnUIRender() override {
    ImGui::Begin("Hello");
    ImGui::Button("Button");
    ImGui::End();

    ImGui::ShowDemoWindow();
  }
};

// ----------------- Entry Point -----------------
bool g_ApplicationRunning = true;

// ----------------- Application Creation -----------------
namespace Walnut {

Application *CreateApplication(int argc, char **argv) {
  ApplicationSpecification spec;
  spec.Name = "Walnut Example";

  Application *app = new Application(spec);
  app->PushLayer<ExampleLayer>();
  app->SetMenubarCallback([app]() {
    if (ImGui::BeginMenu("File")) {
      if (ImGui::MenuItem("Exit"))
        app->Close();
      ImGui::EndMenu();
    }
  });
  return app;
}

int Main(int argc, char **argv) {
  Application *app = CreateApplication(argc, argv);
  app->Run();
  delete app;
  return 0;
}

} // namespace Walnut

int main(int argc, char **argv) { return Walnut::Main(argc, argv); }
// int main(int argc, char **argv) { return 0; }

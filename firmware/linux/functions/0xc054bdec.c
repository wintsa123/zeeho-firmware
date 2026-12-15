// 功能：释放帧缓冲结构：指针为空直接返回；先 kfree fb_info->apertures（+0x248）释放孔洞区间表，再 kfree fb_info 本身。
// 名称：framebuffer_release
// 地址：0xc054bdec
// 组件：Linux
// 反编译器：Ghidra 12.2

void framebuffer_release(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x248));
  kfree(param_1);
  return;
}

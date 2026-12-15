// 功能：分配帧缓冲信息结构：按 size 为 0 分配 0x250 字节 fb_info，否则分配 size+0x254 字节并把私有数据区起始（+0x254）记录到 par（+0x244）；把 device 指针存入 +0x224 并返回结构指针，分配失败返回 NULL（__kmalloc 使用含清零标志的 GFP 常量 0x24080c0）。
// 名称：framebuffer_alloc
// 地址：0xc054b938
// 组件：Linux
// 反编译器：Ghidra 12.2

void framebuffer_alloc(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = __kmalloc(0x250,0x24080c0);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    iVar1 = __kmalloc(param_1 + 0x254,0x24080c0);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar1 + 0x244) = iVar1 + 0x254;
  }
  *(undefined4 *)(iVar1 + 0x224) = param_2;
  return;
}

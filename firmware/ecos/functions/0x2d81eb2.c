// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 LAB_ram_02d8ac9e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d81eb2
// 地址：0x2d81eb2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d81eb2(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1a08) == 0) {
    *(undefined4 *)(unaff_gp + -0x1a08) = 1;
    *(undefined1 **)(unaff_gp + 0x8394) = &LAB_ram_02d8ac9e;
    *(undefined1 **)(unaff_gp + 0x8390) = &LAB_ram_02d8ac9e;
    *(undefined1 **)(unaff_gp + 0x83f4) = &LAB_ram_02d8ac9e;
    *(undefined1 **)(unaff_gp + 0x83f0) = &LAB_ram_02d8ac9e;
    *(int *)(unaff_gp + -0x1e1b0) = unaff_gp + 0x8360;
    *(undefined1 *)(unaff_gp + -0x1e36e) = 0xe0;
    FUN_ram_02d10b6c(unaff_gp + 0x18b00,0,0x48);
    *(undefined4 *)(unaff_gp + -0x1e140) = 0;
    *(undefined4 *)(unaff_gp + -0x1e11c) = 0;
    _DAT_ram_9c00de6c = 0x18;
  }
  return;
}

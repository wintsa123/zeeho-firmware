// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e40aee，根据条件分支处理，读写参数对象字段，使用常量 0xedc、0xeec。
// 名称：FUN_ram_02e40ac2
// 地址：0x2e40ac2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e40ac2(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_1 == 0) {
    if (*(int *)(unaff_gp + 0xedc) == 1) {
      *(undefined1 *)(unaff_gp + 0xeec) = 1;
    }
  }
  else if (param_1 == 1) {
    if (*(int *)(unaff_gp + 0xedc) == 0) {
      *(undefined1 *)(unaff_gp + 0xeec) = 1;
    }
    uVar1 = 1;
    goto LAB_ram_02e40aee;
  }
  uVar1 = 0;
LAB_ram_02e40aee:
  *(undefined4 *)(unaff_gp + 0xedc) = uVar1;
  return 0x2fde00000000000;
}

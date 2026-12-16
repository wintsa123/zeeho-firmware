// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1ca5c，读写参数对象字段。
// 名称：FUN_ram_02e1ca80
// 地址：0x2e1ca80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1ca80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int unaff_gp;

  puVar1 = *(undefined4 **)(unaff_gp + 0x1ff34);
  *(undefined4 *)(unaff_gp + 0x1ff30) = 0xffffffff;
  *(undefined4 *)(unaff_gp + 0x1f81c) = 0;
  *(undefined4 *)(unaff_gp + 0x1f820) = 0;
  *(undefined4 *)(unaff_gp + 0x1f824) = 0;
  *(undefined4 *)(unaff_gp + 0x1f834) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff2c) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  **(undefined4 **)(unaff_gp + 0x1ff38) = 0;
  *(undefined4 *)(unaff_gp + 0x1ff40) = 0xffffffff;
  *(undefined4 *)(unaff_gp + 0x1ff3c) = 0;
  **(undefined4 **)(unaff_gp + 0x1ff48) = 0;
  puVar1 = *(undefined4 **)(unaff_gp + 0x1ff44);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(unaff_gp + 0x1f818) = param_1;
  *(undefined4 *)(unaff_gp + 0x1ff68) = param_2;
  *(undefined4 *)(unaff_gp + 0x1ff84) = *(undefined4 *)(unaff_gp + 0x1ff7c);
  *(undefined4 *)(unaff_gp + 0x1f838) = 0;
  *(undefined4 *)(unaff_gp + 0x200b4) = *(undefined4 *)(unaff_gp + 0x200ac);
  *(undefined4 *)(unaff_gp + 0x1f828) = 0;
  *(undefined4 *)(unaff_gp + 0x1f830) = 0;
  *(undefined4 *)(unaff_gp + 0x1f880) = 0;
  *(undefined4 *)(unaff_gp + 0x1f884) = 0;
  *(undefined1 *)(unaff_gp + 0x1ff70) = 1;
  FUN_ram_02e1ca5c();
  return;
}

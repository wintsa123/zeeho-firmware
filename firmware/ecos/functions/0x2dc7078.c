// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc6346，读写参数对象字段。
// 名称：FUN_ram_02dc7078
// 地址：0x2dc7078
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7078(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_gp;

  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x7c) = 0;
  *(undefined1 *)(iVar2 + 0x7f) = 0;
  *(undefined1 *)(iVar2 + 0x7e) = 0;
  *(undefined2 *)(iVar2 + 0x82) = 0;
  *(undefined2 *)(iVar2 + 0x84) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0xffffffff;
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined2 *)(iVar2 + 0x38) = 0;
  *(undefined2 *)(iVar2 + 0x3a) = 0;
  *(undefined2 *)(iVar2 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  uVar1 = FUN_ram_02dc6346();
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)(param_1 + 0x26) = uVar1;
  *(undefined2 *)(param_1 + 0x60) = 0xffff;
  return;
}

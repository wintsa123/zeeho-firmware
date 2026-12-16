// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d95502、FUN_ram_02d84f10，读写参数对象字段。
// 名称：FUN_ram_02d95936
// 地址：0x2d95936
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d95936(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x1d0);
  iVar2 = *(int *)(*(int *)(iVar1 + 0x2d400) + 0xa5340);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x2d344);
  *(undefined2 *)(iVar1 + 0x2d2cc) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0x200000;
  *(undefined4 *)(iVar1 + 0x2d318) = 0xff;
  *(undefined1 *)(iVar1 + 0x2d31c) = 0;
  *(undefined1 *)(iVar1 + 0x2d394) = 0;
  FUN_ram_02d95502(iVar1);
  *(undefined1 *)(*(int *)(iVar1 + 0x2d400) + 0x1b0) = 1;
  *(undefined1 *)(*(int *)(iVar1 + 0x2d400) + 0xa896d) = 0;
  *(undefined4 *)(*(int *)(iVar1 + 0x2d400) + 0xa89e4) = *(undefined4 *)(iVar1 + 0x2d2d4);
  *(undefined4 *)(iVar2 + 0x1331c) = 0;
  *(undefined4 *)(iVar2 + 0x13320) = 0;
  *(undefined4 *)(iVar2 + 0x13324) = 0;
  *(undefined4 *)(iVar2 + 0x13330) = 0x7fffffff;
  FUN_ram_02d84f10(param_1);
  return;
}

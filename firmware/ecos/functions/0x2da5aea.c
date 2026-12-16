// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02daa69a、FUN_ram_02d84f10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da5aea
// 地址：0x2da5aea
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da5aea(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar1 + 0x2fc34) = 0;
  *(undefined4 *)(iVar1 + 0x2d364) = 0;
  *(undefined4 *)(iVar1 + 0x2d36c) = 0;
  *(undefined4 *)(iVar1 + 0x2d370) = 1;
  *(undefined4 *)(iVar1 + 0x2fbd4) = 0;
  *(undefined4 *)(iVar1 + 0x2d318) = 0xffffffff;
  *(undefined1 *)(iVar1 + 0x2d310) = 0;
  *(undefined4 *)(iVar1 + 0x2d350) = 0;
  *(undefined4 *)(iVar1 + 0x2d358) = 0;
  *(undefined1 *)(iVar1 + 0x2d35c) = 0;
  *(code **)(iVar1 + 0x2d344) = FUN_ram_02da8c64;
  *(code **)(iVar1 + 8) = FUN_ram_02da8c64;
  *(undefined4 *)(iVar1 + 0x2d380) = 0;
  *(undefined4 *)(iVar1 + 0x2d384) = 0;
  *(undefined4 *)(iVar1 + 0x2fc3c) = 0;
  *(undefined4 *)(iVar1 + 0x2fc40) = 0;
  if (*(int *)(iVar1 + 0x48) != *(int *)(iVar1 + 0x4c)) {
    iVar2 = *(int *)(iVar1 + *(int *)(iVar1 + 0x4c) * 0x550 + 0x2ae0);
    if (*(int *)(iVar2 + 0x11c) != -1) {
      FUN_ram_02daa69a(iVar1);
    }
    if (*(int *)(iVar2 + 0x120) != -1) {
      FUN_ram_02daa69a(iVar1);
    }
    if (*(int *)(iVar1 + 0x2d3a0) != -1) {
      FUN_ram_02daa69a(iVar1);
    }
    if (*(int *)(iVar1 + 0x2d3a4) != -1) {
      FUN_ram_02daa69a(iVar1);
    }
  }
  FUN_ram_02d84f10(param_1);
  if (*(int *)(iVar1 + 0x2fbf8) != 0) {
    *(undefined2 *)(iVar1 + 0x40) = *(undefined2 *)(iVar1 + 0x44);
    *(undefined2 *)(iVar1 + *(int *)(iVar1 + 0x4c) * 0x550 + 0x2a6e) = *(undefined2 *)(iVar1 + 0x44)
    ;
  }
  return;
}

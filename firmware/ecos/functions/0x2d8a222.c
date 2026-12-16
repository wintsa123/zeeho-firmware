// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d8a168，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8a222
// 地址：0x2d8a222
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a222(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02d1b476(0xa8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x188) = 0;
    *(int *)(iVar2 + 0x178) = iVar1;
    *(undefined4 *)(iVar2 + 0x184) = 0;
    *(undefined4 *)(iVar2 + 0x180) = 0;
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    *(int *)(iVar2 + 0x174) = iVar1;
  }
  *(code **)(iVar2 + 0xc) = FUN_ram_02d8a12a;
  *(int *)(iVar2 + 0x10) = param_1;
  *(undefined4 *)(iVar2 + 0x24) = param_2;
  *(undefined4 *)(iVar2 + 8) = param_2;
  FUN_ram_02d10b6c(iVar2 + 0x58,0xff,8);
  FUN_ram_02d10b6c(iVar2 + 0x38,0,0x20);
  *(undefined4 *)(iVar2 + 0x160) = 0;
  *(undefined4 *)(iVar2 + 0x1c0) = 0;
  *(undefined2 *)(iVar2 + 0x18c) = 0;
  FUN_ram_02d8a168(param_1,*(undefined4 *)(iVar2 + 0x178),param_2);
  return;
}

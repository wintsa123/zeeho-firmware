// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e05e78、FUN_ram_02e06020、FUN_ram_02e06244，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e06448
// 地址：0x2e06448
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e06448(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  FUN_ram_02e05e78(param_1,1);
  *(int *)(param_1 + 0x104) = param_3 + -1;
  while( true ) {
    FUN_ram_02e06020(param_1);
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 < 0) break;
    FUN_ram_02e06244(param_1);
    pcVar2 = *(char **)(param_1 + 0x118);
    if (((*pcVar2 == '\0') && (pcVar2[1] == '\0')) && (pcVar2[2] == '\t')) {
      FUN_ram_02e05e78(param_1,3);
      *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -3;
    }
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 < 0) break;
    if (*(char *)(param_1 + 0x291) != '\0') {
      uVar4 = *(uint *)(param_1 + 0x248);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar1;
      *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar1;
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar1;
      uVar3 = iVar1 + uVar4;
      *(uint *)(param_1 + 0x248) = uVar3;
      *(uint *)(param_1 + 0x24c) =
           *(int *)(param_1 + 0x24c) + (iVar1 >> 0x1f) + (uint)(uVar3 < uVar4);
    }
  }
  uVar4 = *(uint *)(param_1 + 0x248);
  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar1;
  *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + iVar1;
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) - iVar1;
  uVar3 = iVar1 + uVar4;
  *(uint *)(param_1 + 0x248) = uVar3;
  *(uint *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + (iVar1 >> 0x1f) + (uint)(uVar3 < uVar4);
  return 0;
}

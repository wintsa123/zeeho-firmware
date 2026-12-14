// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57d7c、FUN_00f57ed8、FUN_00f19ce4，使用字符串 "%s"，并访问全局量 DAT_00f97aef，根据条件分支处理。
// 名称：FUN_00f33c1c
// 地址：0xf33c1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f33c1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;

  FUN_00f57d7c(&DAT_00f97aef,param_1,param_3,param_4,param_1,param_2);
  iVar5 = FUN_00f57ed8(param_1);
  pcVar6 = &DAT_00f97aef;
  do {
    if (&DAT_00f97aef + iVar5 <= pcVar6) {
      return iVar5;
    }
    pcVar4 = pcVar6;
    iVar2 = _DAT_00f97eec;
    iVar3 = _DAT_00f97ae8;
    if ((char)DAT_00f730d7 < '\0') {
      if (((*pcVar6 == '<') && ((byte)pcVar6[1] - 0x30 < 8)) && (pcVar6[2] == '>')) {
        pcVar7 = pcVar6 + 3;
      }
      else {
        pcVar6[-3] = '<';
        pcVar6[-2] = '4';
        pcVar6[-1] = '>';
        pcVar7 = pcVar6;
        pcVar6 = pcVar6 + -3;
      }
      DAT_00f730d7 = pcVar6[1] - 0x30;
      pcVar4 = pcVar6;
      iVar2 = _DAT_00f97eec;
      iVar3 = _DAT_00f97ae8;
      pcVar6 = pcVar7;
    }
    do {
      pcVar7 = pcVar4;
      if (&DAT_00f97aef + iVar5 <= pcVar7) {
        bVar1 = false;
        goto LAB_00f33d40;
      }
      *(char *)(iVar3 + (*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 8) & 0x7ffffU)) = *pcVar7;
      if (*(uint *)(iVar2 + 0xc) < 0x80000) {
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) + 1;
      }
      else {
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      }
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      pcVar4 = pcVar7 + 1;
    } while (*pcVar7 != '\n');
    bVar1 = true;
LAB_00f33d40:
    if (DAT_00f730d7 < 3) {
      FUN_00f19ce4("%s",pcVar6);
    }
    pcVar6 = pcVar7 + 1;
    if (bVar1) {
      DAT_00f730d7 = 0xff;
    }
  } while( true );
}

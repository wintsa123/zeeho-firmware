// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f49cec、FUN_00f4668c、FUN_00f19ce4、FUN_00f49e74、FUN_00f58d88，使用字符串 "opendir failed, %s "，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f46cb4
// 地址：0xf46cb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46cb4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 local_138;
  undefined1 auStack_118 [260];

  iVar1 = FUN_00f49cec();
  if (iVar1 == 0) {
    uVar2 = FUN_00f4668c();
    FUN_00f19ce4("opendir failed, %s\n",uVar2);
  }
  else {
    while (iVar3 = FUN_00f49e74(iVar1), iVar3 != 0) {
      iVar3 = iVar3 + 0xb;
      if (param_2 == 0) {
        FUN_00f19ce4(&DAT_00f5f7e8,iVar3);
      }
      else {
        FUN_00f58d88(auStack_118,"%s/%s",param_1,iVar3);
        FUN_00f496f4(auStack_118,auStack_158);
        FUN_00f19ce4("%-25s\t%7ld",iVar3,local_138);
        uVar5 = uStack_150 & 0xf000;
        if (uVar5 == 0x8000) {
          pcVar4 = "regular file";
        }
        else if (uVar5 == 0xa000) {
          pcVar4 = "symlink";
        }
        else {
          pcVar4 = "unknown";
          if (uVar5 == 0x4000) {
            pcVar4 = "directory";
          }
        }
        FUN_00f19ce4(" %5d %s\n",uStack_154,pcVar4);
      }
    }
    FUN_00f49f40(iVar1);
  }
  return;
}

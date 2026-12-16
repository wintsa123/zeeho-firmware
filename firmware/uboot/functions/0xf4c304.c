// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f4b490、FUN_00f57d98、FUN_00f4a5e4、FUN_00f4fc24，使用字符串 "lost+found"，并访问全局量 DAT_00f6da0c，根据条件分支处理。
// 名称：FUN_00f4c304
// 地址：0xf4c304
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4c304(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char extraout_r1;
  char *pcVar2;
  undefined1 auStack_40 [38];
  char local_1a [2];

  FUN_00f57fa0(param_2,0);
  FUN_00f4b490(param_1);
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_00f57d98(param_2,"lost+found",param_3 + -1);
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    if (0 < *(int *)(param_1 + 0x28)) {
      iVar1 = FUN_00f4a5e4(*(undefined4 *)(param_1 + 8));
      FUN_00f57fa0(iVar1,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xa4));
      if (0 < *(int *)(param_1 + 0x28)) {
        FUN_00f4fc24(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x28),iVar1,0);
      }
      FUN_00f57d98(param_2,iVar1 + 10,param_3 + -1);
      FUN_00f4a674(*(undefined4 *)(param_1 + 8),iVar1);
    }
  }
  else {
    FUN_00f57d7c(param_2,param_1 + 0x38);
  }
  iVar1 = FUN_00f57ef8(param_2,0xff);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    pcVar2 = local_1a + 1;
    local_1a[1] = 0;
    for (; iVar1 != 0; iVar1 = FUN_00f58e68(iVar1,10)) {
      FUN_00f59054(iVar1,10);
      pcVar2 = pcVar2 + -1;
      *pcVar2 = extraout_r1 + '0';
    }
    FUN_00f57d7c(auStack_40,&DAT_00f6da0c);
    FUN_00f57dbc(auStack_40,pcVar2);
    FUN_00f57d98(param_2,auStack_40,param_3 + -1);
  }
  FUN_00f57ef8(param_2,0xff);
  return;
}

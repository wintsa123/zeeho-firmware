// 功能：处理 delete 命令，逐项处理环境变量删除请求并累计错误。
// 名称：FUN_00f18a60
// 地址：0xf18a60
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f18a60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = 4;
  while ((1 < param_3 && (pcVar2 = (char *)param_4[1], *pcVar2 == '-'))) {
    param_4 = param_4 + 1;
    param_3 = param_3 + -1;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') break;
      if (*pcVar2 != 'f') {
        return 0xffffffff;
      }
      uVar4 = 6;
    }
  }
  uVar3 = 0;
  DAT_00f72704 = DAT_00f72704 + 1;
  while (param_3 = param_3 + -1, 0 < param_3) {
    param_4 = param_4 + 1;
    iVar1 = FUN_00f57074(*param_4,&DAT_00f727e8,uVar4);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}

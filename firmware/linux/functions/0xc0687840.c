// 功能：处理32位兼容diag dump请求：解析nlmsg属性并调用__inet_diag_dump。
// 名称：inet_diag_dump_compat
// 地址：0xc0687840
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_diag_dump_compat(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 uStack_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  piVar2 = *(int **)(param_2 + 4);
  uStack_58 = 0;
  if ((short)piVar2[1] == 0x12) {
    uStack_57 = 6;
  }
  else if ((short)piVar2[1] == 0x13) {
    uStack_57 = 0x21;
  }
  else {
    uStack_57 = 0;
  }
  uStack_56 = *(undefined1 *)((int)piVar2 + 0x13);
  iStack_50 = piVar2[5];
  iStack_4c = piVar2[6];
  iStack_48 = piVar2[7];
  iStack_44 = piVar2[8];
  iStack_54 = piVar2[0x11];
  iStack_40 = piVar2[9];
  iStack_3c = piVar2[10];
  iStack_38 = piVar2[0xb];
  iStack_34 = piVar2[0xc];
  iStack_30 = piVar2[0xd];
  iStack_2c = piVar2[0xe];
  iStack_28 = piVar2[0xf];
  iStack_24 = piVar2[0x10];
  if (*piVar2 == 0x4c) {
    uVar1 = 0;
  }
  else {
    uVar1 = nla_find(piVar2 + 0x13,*piVar2 + -0x4c,1,iStack_24);
  }
  __inet_diag_dump(param_1,param_2,&uStack_58,uVar1);
  return;
}

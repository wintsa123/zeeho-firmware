// 功能：功能未能确认；可见对 __control_devkmsg、__memzero 的调用。
// 名称：control_devkmsg
// 地址：0xc07e3502
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 control_devkmsg(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;

  iVar1 = __control_devkmsg();
  if (iVar1 < 0) {
    uVar2 = 1;
  }
  else {
    if (DAT_c0800880 == 1) {
      __memzero(s_ratelimit_c080a5d4,10,1,&DAT_c0800878,in_r3);
      s_ratelimit_c080a5d4[0] = 'o';
      s_ratelimit_c080a5d4[1] = 'n';
    }
    else if (DAT_c0800880 == 2) {
      __memzero(s_ratelimit_c080a5d4,10,2,&DAT_c0800878,in_r3);
      s_ratelimit_c080a5d4[0] = 'o';
      s_ratelimit_c080a5d4[1] = 'f';
      s_ratelimit_c080a5d4[2] = 'f';
    }
    uVar2 = 0;
    DAT_c0800880 = DAT_c0800880 | 4;
  }
  return uVar2;
}

// 功能：加入任播组：按前缀长度裁剪地址后调用 __ipv6_dev_ac_inc 增加设备任播地址。
// 名称：addrconf_join_anycast
// 地址：0xc069d41c
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_join_anycast(void *param_1)

{
  uint uVar1;
  size_t __n;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;

  uVar1 = *(uint *)((int)param_1 + 0x10);
  if (uVar1 < 0x7f) {
    __n = (int)uVar1 >> 3;
    __memzero(&iStack_20,0x10);
    mmiocpy(&iStack_20,param_1,__n);
    if ((uVar1 & 7) != 0) {
      *(byte *)((int)&iStack_20 + __n) =
           *(byte *)((int)param_1 + __n) & (byte)(0xff00 >> (uVar1 & 7));
    }
    if (((iStack_20 != 0 || iStack_1c != 0) || iStack_18 != 0) || iStack_14 != 0) {
      __ipv6_dev_ac_inc(*(undefined4 *)((int)param_1 + 100),&iStack_20);
      return;
    }
  }
  return;
}

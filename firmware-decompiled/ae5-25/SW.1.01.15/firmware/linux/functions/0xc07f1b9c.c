// 功能：功能未能确认；可见对 mmioset、__netlink_kernel_create 的调用。
// 名称：xfrm_user_net_init
// 地址：0xc07f1b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_user_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;

  mmioset(auStack_28,0,0x18);
  uStack_24 = 0xc06919a1;
  uStack_2c = 8;
  iVar1 = __netlink_kernel_create(param_1,6,0,&uStack_2c);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x778) = iVar1;
    uVar2 = 0;
    *(int *)(param_1 + 0x774) = iVar1;
  }
  return uVar2;
}

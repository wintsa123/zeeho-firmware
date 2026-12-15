// 功能：TCP允许拥塞控制算法列表的sysctl读写：读取时tcp_get_allowed_congestion_control，写入时tcp_set_allowed_congestion_control。
// 名称：proc_allowed_congestion_control
// 地址：0xc068504c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_allowed_congestion_control
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;

  mmioset(auStack_3c,0,0x24);
  uStack_34 = 0x800;
  iStack_38 = kmem_cache_alloc(_DAT_c08424c0,0x24200c0);
  if (iStack_38 == 0) {
    iVar1 = -0xc;
  }
  else {
    tcp_get_allowed_congestion_control(iStack_38,uStack_34);
    iVar1 = proc_dostring(auStack_3c,param_2,param_3,param_4,param_5);
    if (param_2 != 0 && iVar1 == 0) {
      iVar1 = tcp_set_allowed_congestion_control(iStack_38);
    }
    kfree(iStack_38);
  }
  return iVar1;
}

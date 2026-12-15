// 功能：切换 tcf_exts 动作集合：在 RTNL 锁与关闭软中断/RCU 读保护下把新 exts 的内容复制到旧 exts，再恢复软中断并销毁保存在栈上的旧动作集合。
// 名称：tcf_exts_change
// 地址：0xc06405a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_exts_change(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_2c = *param_2;
  uStack_28 = param_2[1];
  uStack_24 = param_2[2];
  uStack_20 = param_2[3];
  uStack_1c = param_2[4];
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
    dump_stack();
  }
  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
  param_2[1] = param_3[1];
  param_2[2] = param_3[2];
  *param_2 = *param_3;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"include/net/sch_generic.h",0x138);
    dump_stack();
  }
  __local_bh_enable_ip(0xc06405e2,0x200);
  tcf_exts_destroy(&uStack_2c);
  return;
}

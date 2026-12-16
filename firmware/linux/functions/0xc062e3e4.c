// 功能：把 dst 标记为待回收：必要时把 input/output 替换为丢弃回调，将 obsolete 置 2 并挂入全局 dst_gc 链表，链表达到阈值时安排 GC 工作。
// 名称：__dst_free
// 地址：0xc062e3e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dst_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  if ((*(int *)(param_1 + 0xc) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x140) << 0x1f)) {
    *(undefined4 *)(param_1 + 0x28) = 0xc062e3cd;
    *(undefined4 *)(param_1 + 0x2c) = 0xc062e3d9;
  }
  *(undefined2 *)(param_1 + 0x36) = 2;
  uVar2 = DAT_c082ef18;
  uVar1 = DAT_c082ef14;
  iVar3 = param_1;
  *(int *)(param_1 + 0x50) = DAT_c082ef14;
  DAT_c082ef14 = iVar3;
  uStack_10 = param_4;
  if (uVar2 < 0x33) {
    __local_bh_enable_ip(0xc062e41c,0x200,uVar1,param_4);
    return;
  }
  DAT_c082ef1c = 10;
  DAT_c082ef18 = 0x32;
  mod_delayed_work_on(1,0,&DAT_c082ef20);
  __local_bh_enable_ip(0xc062e41c,0x200);
  return;
}

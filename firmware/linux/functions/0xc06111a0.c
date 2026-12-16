// 功能：增加 binder_ref 的弱引用计数；首次被引用时把 ref 挂到 node 的引用链表，参数异常时打印告警并返回 -EINVAL。
// 名称：binder_inc_ref.part.0
// 地址：0xc06111a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 binder_inc_ref_part_0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar2 = *(int *)(param_1 + 0x34);
  if (((iVar2 == 0) &&
      (puVar1 = *(undefined4 **)(param_1 + 0x28), -1 < (int)((uint)*(byte *)(puVar1 + 0xe) << 0x1d))
      ) && (puVar4 = puVar1 + 1, puVar4 == (undefined4 *)puVar1[1])) {
    if (param_2 == 0) {
      printk(&DAT_c0782324,*puVar1,0,param_1,param_4);
      return 0xffffffea;
    }
    puVar3 = *(undefined4 **)(param_2 + 4);
    *(undefined4 **)(param_2 + 4) = puVar4;
    puVar1[1] = param_2;
    puVar1[2] = puVar3;
    *puVar3 = puVar4;
    iVar2 = *(int *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x34) = iVar2 + 1;
  return 0;
}

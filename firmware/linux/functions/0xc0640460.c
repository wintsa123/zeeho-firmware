// 功能：注销 tcf_proto_ops。
// 名称：unregister_tcf_proto_ops
// 地址：0xc0640460
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unregister_tcf_proto_ops(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_28;
  undefined1 auStack_24 [24];

  uStack_28 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_28,auStack_24);
  piVar3 = DAT_c082f8ec;
  if ((int **)DAT_c082f8ec != &DAT_c082f8ec) {
    do {
      if (piVar3 == param_1) {
        piVar2 = (int *)piVar3[1];
        iVar1 = *piVar3;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        return 0;
      }
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c082f8ec);
  }
  return 0xfffffffe;
}

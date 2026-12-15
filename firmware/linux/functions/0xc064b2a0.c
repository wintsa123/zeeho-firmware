// 功能：清理 nfqnetlink 实例队列中的排队报文：遍历实例的 queue_list，按回调（单包 id 或设备）筛选条目，摘除后调用 nf_reinject 以指定裁决码回收，若过滤不匹配则放回继续。
// 名称：nfqnl_flush
// 地址：0xc064b2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfqnl_flush(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_28;

  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)(param_1 + 0x34);
  piVar4 = (int *)*piVar1;
  piVar5 = (int *)*piVar4;
  uStack_28 = param_4;
  if (piVar4 != piVar1) {
    while( true ) {
      if ((param_2 == (code *)0x0) || (iVar2 = (*param_2)(piVar4,param_3), iVar2 != 0)) {
        piVar3 = (int *)piVar4[1];
        iVar2 = *piVar4;
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar4 = 0x100;
        piVar4[1] = 0x200;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        nf_reinject(piVar4,0);
      }
      if (piVar5 == piVar1) break;
      piVar4 = piVar5;
      piVar5 = (int *)*piVar5;
    }
  }
  __local_bh_enable_ip(0xc064b300,0x200);
  return;
}

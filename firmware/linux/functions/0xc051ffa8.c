// 功能：把已完成的请求挂到当前 CPU 的 blk_cpu_done 链表；若队列未注册 softirq_done_fn 则触发 software_udf 异常，链表由空变非空时触发 BLOCK_SOFTIRQ。
// 名称：__blk_complete_request
// 地址：0xc051ffa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_complete_request(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(*(int *)(param_1 + 0x18) + 0x5c) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051ffee);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  iVar4 = param_1 + 0x48;
  *(int **)(param_1 + 0x48) = &DAT_c081c740;
  piVar2 = DAT_c081c744;
  iVar3 = iVar4;
  *(int **)(param_1 + 0x4c) = DAT_c081c744;
  DAT_c081c744 = (int *)iVar3;
  *piVar2 = iVar4;
  if (iVar4 == DAT_c081c740) {
    raise_softirq_irqoff(4);
    return;
  }
  return;
}

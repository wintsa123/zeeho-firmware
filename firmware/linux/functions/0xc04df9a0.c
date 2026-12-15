// 功能：中止 FUSE 连接：清 connected/blocked 状态并置已中止，终止 fiq 的待处理与中断队列、背景队列中的请求，遍历等待队列完成清理并唤醒等待者。
// 名称：fuse_abort_conn.part.0
// 地址：0xc04df9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_abort_conn_part_0(int param_1)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  bool bVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int ***pppiVar6;
  undefined4 ****ppppuVar7;
  undefined4 ***extraout_r1;
  int *piVar8;
  undefined4 ***pppuVar9;
  int ****ppppiVar10;
  int iVar11;
  int ***pppiVar12;
  byte in_Q;
  uint in_cpsr;
  int ****ppppiStack_38;
  int ****ppppiStack_34;
  undefined4 ****ppppuStack_30;
  undefined4 ****ppppuStack_2c;

  ppppuVar2 = &ppppuStack_30;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  piVar8 = *(int **)(param_1 + 0x24c);
  *(undefined4 *)(param_1 + 0x94) = 1;
  ppppiStack_38 = (int ****)&ppppiStack_38;
  ppppiStack_34 = (int ****)&ppppiStack_38;
  ppppuStack_30 = ppppuVar2;
  ppppuStack_2c = ppppuVar2;
  for (; (int *)(param_1 + 0x24c) != piVar8; piVar8 = (int *)*piVar8) {
    iVar11 = (int)(piVar8 + -4);
    piVar8[-5] = 0;
    ppppiVar10 = (int ****)piVar8[-2];
    ppppiVar4 = (int ****)*ppppiVar10;
    while (ppppiVar10 != (int ****)(piVar8 + -2)) {
      ppppiVar10[0x1d] = (int ***)0xffffff99;
      disableIRQinterrupts();
      ppppiVar10[8] = (int ***)((uint)ppppiVar10[8] | 0x10);
      if (-1 < (int)ppppiVar10[8] << 0x19) {
        disableIRQinterrupts();
        ppppiVar10[8] = (int ***)((uint)ppppiVar10[8] | 0x400);
        ppppiVar5 = ppppiVar10 + 4;
        HintPreloadData(ppppiVar5);
        do {
          ExclusiveAccess(ppppiVar5);
          bVar3 = (bool)hasExclusiveAccess(ppppiVar5);
        } while (!bVar3);
        *ppppiVar5 = (int ***)((int)*ppppiVar5 + 1);
        pppiVar12 = *ppppiVar10;
        pppiVar6 = ppppiVar10[1];
        pppiVar12[1] = (int **)pppiVar6;
        *pppiVar6 = (int **)pppiVar12;
        ppppiStack_38[1] = (int ***)ppppiVar10;
        *ppppiVar10 = (int ***)ppppiStack_38;
        ppppiVar10[1] = (int ***)&ppppiStack_38;
        ppppiStack_38 = ppppiVar10;
      }
      uVar1 = in_cpsr >> 0x1b;
      in_cpsr = in_cpsr & 0xffffff00;
      in_Q = (uVar1 & 1) != 0;
      ppppiVar10 = ppppiVar4;
      ppppiVar4 = (int ****)*ppppiVar4;
    }
    if (iVar11 != piVar8[-4]) {
      ppppuVar7 = (undefined4 ****)piVar8[-4];
      pppuVar9 = (undefined4 ***)piVar8[-3];
      ppppuVar7[1] = ppppuVar2;
      *pppuVar9 = ppppuStack_30;
      ppppuStack_30[1] = pppuVar9;
      piVar8[-4] = iVar11;
      piVar8[-3] = iVar11;
      ppppuStack_30 = ppppuVar7;
    }
  }
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  flush_bg_queue(param_1);
  iVar11 = param_1 + 0x38;
  pppuVar9 = (undefined4 ***)0x0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar11 != *(int *)(param_1 + 0x38)) {
    ppppuVar7 = *(undefined4 *****)(param_1 + 0x38);
    pppuVar9 = *(undefined4 ****)(param_1 + 0x3c);
    ppppuVar7[1] = ppppuVar2;
    *pppuVar9 = ppppuStack_30;
    ppppuStack_30[1] = pppuVar9;
    *(int *)(param_1 + 0x38) = iVar11;
    *(int *)(param_1 + 0x3c) = iVar11;
    ppppuStack_30 = ppppuVar7;
  }
  iVar11 = (int)ppppuStack_30 - (int)ppppuVar2;
  ppppuVar7 = ppppuStack_30;
  while (ppppuVar7 != ppppuVar2) {
    pppuVar9 = (undefined4 ***)
               ((uint)(byte)((iVar11 < 0) << 4 | (ppppuVar7 == ppppuVar2) << 3 |
                             (ppppuVar2 <= ppppuVar7) << 2 |
                             SBORROW4((int)ppppuVar7,(int)ppppuVar2) << 1 | in_Q) << 0x1b);
    disableIRQinterrupts();
    ppppuVar7[8] = (undefined4 ***)((uint)ppppuVar7[8] & 0xffffff7f);
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    ppppuVar7 = (undefined4 ****)*ppppuVar7;
    iVar11 = (int)ppppuVar7 - (int)ppppuVar2;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  iVar11 = *(int *)(param_1 + 0x58);
  if (iVar11 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)(iVar11 + 0x10) = 0;
      if (*(int *)(param_1 + 0x58) == 0) {
        *(int *)(param_1 + 0x60) = param_1 + 0x48;
      }
      kfree(iVar11,pppuVar9);
      iVar11 = *(int *)(param_1 + 0x58);
      pppuVar9 = extraout_r1;
    } while (iVar11 != 0);
  }
  __wake_up_locked(param_1 + 0x24,3,0);
  kill_fasync(param_1 + 0x68,0x1d,0x20001);
  for (iVar11 = rb_first(param_1 + 0x78); iVar11 != 0; iVar11 = rb_next(iVar11)) {
    __wake_up(iVar11 + 0xc,1,0);
  }
  __wake_up(param_1 + 0x9c,3,0);
  ppppiVar10 = ppppiStack_38;
  while (ppppiStack_38 = ppppiVar10, &ppppiStack_38 != (int *****)ppppiVar10) {
    pppiVar6 = *ppppiVar10;
    pppiVar12 = ppppiVar10[1];
    pppiVar6[1] = (int **)pppiVar12;
    *pppiVar12 = (int **)pppiVar6;
    *ppppiVar10 = (int ***)ppppiVar10;
    ppppiVar10[1] = (int ***)ppppiVar10;
    request_end(param_1);
    ppppiVar10 = ppppiStack_38;
  }
  end_requests(param_1,ppppuVar2);
  return;
}

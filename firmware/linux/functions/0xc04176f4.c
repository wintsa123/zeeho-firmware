// 功能：等待并确认 RPC 序列号：当响应头 seq 不等于请求 seq 时不断 DMA unmap 并延时重试
// 名称：rpc_check_seq
// 地址：0xc04176f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04177a0) */

undefined4 rpc_check_seq(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(ushort *)(param_1 + 8) < 0x1001) ||
     (piVar4 = (int *)sp_chunk_va(*(undefined4 *)(param_1 + 0xc)), piVar4 == (int *)0x0)) {
    piVar4 = (int *)(*(int *)(param_1 + 0xc) + 0x7f000000);
  }
  if (iVar1 != *piVar4) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x18);
      if (0x1000 < *(ushort *)(param_1 + 8)) {
        iVar3 = sp_chunk_pa(iVar2);
      }
      if (iVar3 == 0) {
        iVar3 = iVar2 + -0x7f000000;
      }
      disableIRQinterrupts();
      v7_dma_unmap_area(iVar2,*(ushort *)(param_1 + 8) + 0x43 & 0xffffffc0,2);
      (*DAT_c078d1b4)(0x346dc);
    } while (*piVar4 != iVar1);
  }
  return 0;
}

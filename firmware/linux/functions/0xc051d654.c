// 功能：flush 请求完成回调：设置 flush 完成序列位，推进序列状态机，将准备好的数据请求从 flush 队列转移并按回调结果完成原请求。
// 名称：flush_end_io
// 地址：0xc051d654
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_end_io(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;

  iVar10 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar10 + 0x6c) == 0) {
    pbVar8 = *(byte **)(iVar10 + 0x350);
  }
  else {
    pbVar8 = *(byte **)(*(int *)(*(int *)(iVar10 + 0x7c) +
                                *(int *)(*(int *)(iVar10 + 0x70) +
                                        *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) * 4) + 0x30);
    disableIRQinterrupts();
    *(undefined4 *)
     (*(int *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x7c) +
                                *(int *)(*(int *)(iVar10 + 0x70) +
                                        *(int *)(*(int *)(param_1 + 0x1c) + 8) * 4) * 4) + 0x54) +
              0x54) + *(int *)(param_1 + 0x98) * 4) = *(undefined4 *)(pbVar8 + 0x24);
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  bVar9 = *pbVar8;
  uVar6 = -((int)((uint)bVar9 << 0x1d) >> 0x1f);
  if (-((int)((uint)bVar9 << 0x1e) >> 0x1f) == uVar6) {
LAB_c051d718:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051d718);
    (*pcVar1)();
  }
  *pbVar8 = bVar9 & 0xfb | (byte)(((uVar6 ^ 1) & 1) << 2);
  if (*(int *)(iVar10 + 0x6c) == 0) {
    elv_completed_request(iVar10,param_1,uVar6 ^ 1,0,param_4);
  }
  pbVar7 = *(byte **)(pbVar8 + (uVar6 + 1) * 8);
  if (pbVar8 + (uVar6 + 1) * 8 == pbVar7) {
LAB_c051d746:
    if (-1 < (int)((uint)*pbVar8 << 0x1f)) goto LAB_c051d730;
  }
  else {
    bVar9 = 0;
    pbVar3 = *(byte **)pbVar7;
    do {
      pbVar2 = pbVar3;
      iVar5 = blk_flush_cur_seq(pbVar7 + -0x60);
      if (iVar5 != 1 && iVar5 != 4) goto LAB_c051d718;
      bVar4 = blk_flush_complete_seq(pbVar7 + -0x60,pbVar8,iVar5,param_2);
      bVar9 = bVar9 | bVar4;
      pbVar3 = *(byte **)pbVar2;
      pbVar7 = pbVar2;
    } while (pbVar8 + (uVar6 + 1) * 8 != pbVar2);
    if (bVar9 == 0) goto LAB_c051d746;
  }
  if (*(int *)(iVar10 + 0x6c) != 0) {
    warn_slowpath_null("block/blk-flush.c",0x10d);
  }
  blk_run_queue_async(iVar10);
LAB_c051d730:
  *pbVar8 = *pbVar8 & 0xfe;
  return;
}

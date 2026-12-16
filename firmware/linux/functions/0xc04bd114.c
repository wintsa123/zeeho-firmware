// 功能：完成一次异步 IO 并写入完成环：若 kiocb 处于块设备写路径（标志位 0x40 且 inode 为 S_IFBLK 0x8000）则 __sb_end_write 结束写事务；校验内部字段（+0x10 为 0 会触发 software_udf BUG 陷阱）；把 kiocb 从活动请求链表（+0x38/+0x3c）摘除并毒化；关中断推进 ring->tail（ctx+0x9c，按 ctx+0x4c 回绕），在环页数组对应页（ctx+0x58）写入事件 {data, obj, res, res2}，并更新 ring 头部/尾部；调用 refill_reqs_available 回填配额、eventfd_signal 通知事件 fd、kiocb_free 释放 kiocb、__wake_up 唤醒 ctx+0x94 的读事件等待者，最后递减 ctx 引用计数（归零调用释放回调）
// 名称：aio_complete
// 地址：0xc04bd114
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aio_complete(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar8 = param_1[8];
  if ((param_1[6] << 0x19 < 0) && ((**(ushort **)(*param_1 + 0x10) & 0xf000) == 0x8000)) {
    iStack_38 = param_2;
    __sb_end_write(*(undefined4 *)(*(ushort **)(*param_1 + 0x10) + 0xe),1);
    iVar6 = param_1[4];
    param_2 = iStack_38;
  }
  else {
    iVar6 = param_1[4];
  }
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04bd2e2);
    (*pcVar1)();
  }
  if (param_1[0xe] != 0) {
    disableIRQinterrupts();
    piVar7 = (int *)param_1[0xf];
    iVar6 = param_1[0xe];
    *(int **)(iVar6 + 4) = piVar7;
    *piVar7 = iVar6;
    param_1[0xe] = 0x100;
    param_1[0xf] = 0x200;
  }
  disableIRQinterrupts();
  uVar3 = *(int *)(iVar8 + 0x9c) + 1;
  uVar9 = uVar3;
  if (*(uint *)(iVar8 + 0x4c) <= uVar3) {
    uVar9 = 0;
  }
  iVar6 = *(int *)(*(int *)(iVar8 + 0x58) + (uVar3 >> 7) * 4);
  uVar11 = (uint)&iStack_38 & 0xffffe000;
  *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
  iStack_34 = param_2 >> 0x1f;
  iStack_2c = param_3 >> 0x1f;
  iVar4 = param_1[10];
  piVar7 = (int *)((iVar6 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + (uVar3 & 0x7f) * 0x20);
  piVar7[3] = 0;
  piVar7[2] = iVar4;
  iVar6 = param_1[0xd];
  *piVar7 = param_1[0xc];
  piVar7[1] = iVar6;
  piVar7[4] = param_2;
  piVar7[5] = iStack_34;
  piVar7[6] = param_3;
  piVar7[7] = iStack_2c;
  *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
  iStack_38 = param_2;
  iStack_30 = param_3;
  if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  flush_dcache_page(*(undefined4 *)(*(int *)(iVar8 + 0x58) + (uVar3 >> 7) * 4));
  *(uint *)(iVar8 + 0x9c) = uVar9;
  iVar6 = **(int **)(iVar8 + 0x58);
  uVar3 = (uint)&iStack_38 & 0xffffe000;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + 1;
  iVar6 = (iVar6 - _DAT_c08424f8 >> 5) * 0x1000;
  uVar10 = *(undefined4 *)(iVar6 + 0x7f000008);
  *(uint *)(iVar6 + 0x7f00000c) = uVar9;
  *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + -1;
  if (*(int *)(*(int *)(uVar3 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  flush_dcache_page(**(undefined4 **)(iVar8 + 0x58));
  uVar3 = *(int *)(iVar8 + 0xa0) + 1;
  *(uint *)(iVar8 + 0xa0) = uVar3;
  uVar5 = extraout_r1;
  if (1 < uVar3) {
    refill_reqs_available(iVar8,uVar10,uVar9);
    uVar5 = extraout_r1_00;
  }
  if (param_1[0x10] != 0) {
    eventfd_signal(param_1[0x10],uVar5,1,0);
  }
  kiocb_free(param_1);
  if (iVar8 + 0x94 != *(int *)(iVar8 + 0x94)) {
    __wake_up(iVar8 + 0x94,3,1,0);
  }
  piVar7 = *(int **)(iVar8 + 0x24);
  if (((uint)piVar7 & 3) == 0) {
    disableIRQinterrupts();
    *piVar7 = *piVar7 + -1;
  }
  else {
    piVar7 = (int *)(iVar8 + 0x20);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar6 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      (**(code **)(iVar8 + 0x28))();
    }
  }
  return;
}

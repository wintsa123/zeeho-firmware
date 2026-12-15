// 功能：初始化基于内核向量 kvec 的 iov_iter：写入方向/类型、kvec 数组指针、段数与总长度，并在断言处用 warn_slowpath_null 检查参数。
// 名称：iov_iter_kvec
// 地址：0xc053b610
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_kvec(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar4;
  undefined4 extraout_r3_01;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;

  if ((param_2 & 2) != 0) {
    param_1[3] = param_3;
    param_1[4] = param_4;
    *param_1 = param_2;
    param_1[1] = 0;
    param_1[2] = param_5;
    return;
  }
  uVar7 = iov_iter_pipe_part_0();
  puVar1 = (undefined4 *)uVar7;
  if ((uVar7 & 0x400000000) != 0) {
    puVar1[3] = extraout_r2;
    puVar1[4] = extraout_r3;
    *puVar1 = (int)(uVar7 >> 0x20);
    puVar1[1] = 0;
    puVar1[2] = param_4;
    return;
  }
  uVar8 = iov_iter_pipe_part_0();
  if ((int)((ulonglong)uVar8 >> 0x20) == 8) {
    uVar5 = extraout_r3_00;
    unaff_r4 = (undefined4 *)uVar8;
    unaff_r5 = extraout_r2_00;
    if (*(int *)(extraout_r2_00 + 0x14) != *(int *)(extraout_r2_00 + 0x1c)) goto LAB_c053b65c;
  }
  else {
    iov_iter_pipe_part_0();
    uVar5 = extraout_r3_01;
  }
  warn_slowpath_null("lib/iov_iter.c",0x34e);
LAB_c053b65c:
  unaff_r4[3] = unaff_r5;
  *unaff_r4 = 8;
  iVar6 = *(int *)(unaff_r5 + 0x14);
  iVar3 = *(int *)(unaff_r5 + 0x18);
  iVar2 = *(int *)(unaff_r5 + 0x1c);
  unaff_r4[2] = uVar5;
  unaff_r4[1] = 0;
  uVar4 = iVar2 - 1U & iVar3 + iVar6;
  unaff_r4[4] = uVar4;
  unaff_r4[5] = uVar4;
  return;
}

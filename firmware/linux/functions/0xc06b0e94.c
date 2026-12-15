// 功能：igmp6_mcf 序列的 next 回调：调用 igmp6_mcf_get_next 推进游标到下一个组播过滤条目。
// 名称：igmp6_mcf_seq_next
// 地址：0xc06b0e94
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_mcf_seq_next(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar6;
  int iVar5;
  int *piVar7;
  bool bVar8;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if (param_2 == 1) {
    piVar7 = *(int **)(param_1 + 0x48);
    piVar7[1] = 0;
    piVar7[2] = 0;
    bVar8 = (undefined4 **)DAT_c082e368 != &DAT_c082e368;
    puVar6 = DAT_c082e368 + -0xd;
    *piVar7 = (int)puVar6;
    if (bVar8) {
      uVar4 = (uint)&uStack_18 & 0xffffe000;
      do {
        iVar5 = puVar6[0x71];
        if (iVar5 != 0) {
          *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
          iVar2 = *(int *)(iVar5 + 0xc);
          if (iVar2 != 0) {
            *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
            iVar1 = *(int *)(iVar2 + 0x18);
            if (iVar1 != 0) {
              piVar7[1] = iVar5;
              piVar7[2] = iVar2;
              goto LAB_c06b0ea0;
            }
            __local_bh_enable_ip(0xc06b0efc,0x200);
          }
          __local_bh_enable_ip(0xc06b0f06,0x200);
        }
        puVar3 = *(undefined4 **)(*piVar7 + 0x34);
        puVar6 = puVar3 + -0xd;
        *piVar7 = (int)puVar6;
      } while ((undefined4 **)puVar3 != &DAT_c082e368);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = igmp6_mcf_get_next();
  }
LAB_c06b0ea0:
  uVar4 = *param_3;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  return iVar1;
}

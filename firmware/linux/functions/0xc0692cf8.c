// 功能：把用户态策略编译进内核：verify_newpolicy_info、校验模板、分配 xfrm_policy 并复制模板。
// 名称：xfrm_compile_policy
// 地址：0xc0692cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_compile_policy(int param_1,int param_2,undefined4 *param_3,uint param_4,uint *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (*(short *)(param_1 + 0x10) == 2) {
    if (param_2 != 0x11) goto LAB_c0692e3a;
  }
  else {
    if (*(short *)(param_1 + 0x10) != 10) {
      *param_5 = 0xffffffea;
      return 0;
    }
    if (param_2 != 0x23) {
LAB_c0692e3a:
      *param_5 = 0xffffffa1;
      return 0;
    }
  }
  *param_5 = 0xffffffea;
  if ((0xa7 < param_4) && (iVar2 = verify_newpolicy_info(param_3), iVar2 == 0)) {
    uVar8 = extraout_r2 - 0xa8U >> 6;
    if (extraout_r2 - 0xa8U < 0x1c0) {
      iVar2 = validate_tmpl_part_0(uVar8,param_3 + 0x2a,*(undefined2 *)(param_3 + 10));
      if ((iVar2 == 0) && (*(byte *)(param_3 + 0x28) < 2)) {
        iVar2 = xfrm_policy_alloc(&DAT_c082e2c8,0x2080020);
        if (iVar2 == 0) {
          *param_5 = 0xffffff97;
          return 0;
        }
        *(undefined4 *)(iVar2 + 0x34) = param_3[0x26];
        *(undefined4 *)(iVar2 + 0x38) = param_3[0x27];
        puVar4 = (undefined4 *)(iVar2 + 0x44);
        puVar7 = param_3;
        do {
          puVar6 = puVar7;
          puVar5 = puVar4;
          puVar7 = puVar6 + 4;
          uVar10 = puVar6[1];
          uVar9 = puVar6[2];
          uVar3 = puVar6[3];
          *puVar5 = *puVar6;
          puVar5[1] = uVar10;
          puVar5[2] = uVar9;
          puVar5[3] = uVar3;
          puVar4 = puVar5 + 4;
        } while (puVar7 != param_3 + 0xc);
        uVar3 = puVar6[5];
        puVar5[4] = *puVar7;
        puVar5[5] = uVar3;
        puVar4 = param_3 + 0xe;
        puVar7 = (undefined4 *)(iVar2 + 0x80);
        do {
          puVar5 = puVar4 + 4;
          uVar10 = puVar4[1];
          uVar9 = puVar4[2];
          uVar3 = puVar4[3];
          *puVar7 = *puVar4;
          puVar7[1] = uVar10;
          puVar7[2] = uVar9;
          puVar7[3] = uVar3;
          puVar4 = puVar5;
          puVar7 = puVar7 + 4;
        } while (puVar5 != param_3 + 0x1e);
        *(undefined1 *)(iVar2 + 0x115) = *(undefined1 *)((int)param_3 + 0xa1);
        *(undefined1 *)(iVar2 + 0x116) = *(undefined1 *)((int)param_3 + 0xa2);
        uVar1 = *(undefined2 *)(param_3 + 10);
        *(undefined1 *)(iVar2 + 0x114) = 0;
        *(undefined2 *)(iVar2 + 0x118) = uVar1;
        copy_templates(iVar2,param_3 + 0x2a,uVar8);
        *param_5 = (uint)*(byte *)(param_3 + 0x28);
        return iVar2;
      }
    }
  }
  return 0;
}

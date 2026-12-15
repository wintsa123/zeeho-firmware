// 功能：文件映射缺页读入：调用 vma->vm_ops->fault（或特殊 mapping 的 fault）取得页，处理 NOPAGE/ERROR/RETRY，校验页 mapping/index 并加锁，设置 vmf->page 返回 VM_FAULT 状态。
// 名称：__do_fault
// 地址：0xc0479dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __do_fault(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  char in_OV;
  byte in_Q;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;

  iVar8 = *param_1;
  if ((*(int *)param_1[3] == 0) && (in_OV = '\0', param_1[6] == 0)) {
    piVar3 = (int *)__alloc_pages_nodemask(0x26080c0,0,&DAT_c0834478);
    in_OV = '\0';
    if (piVar3 == (int *)0x0) {
      param_1[6] = 0;
      return 1;
    }
    (*DAT_c078d01c)(((int)piVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000800);
    piVar5 = (int *)(&DAT_c0834180 + (*piVar3 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    HintPreloadData(0xc0842440);
    do {
      ExclusiveAccess(0xc0842440);
      bVar1 = (bool)hasExclusiveAccess(0xc0842440);
    } while (!bVar1);
    _DAT_c0842440 = _DAT_c0842440 + 1;
    param_1[6] = (int)piVar3;
  }
  iStack_3c = param_1[2];
  uStack_30 = param_1[1] & 0xfffff000;
  puStack_28 = (uint *)0x0;
  if (*(int *)(iVar8 + 0x50) == 0) {
    uStack_38 = 0x24000c0;
  }
  else {
    uStack_38 = *(uint *)(*(int *)(*(int *)(iVar8 + 0x50) + 0x8c) + 0x34) | 0xc0;
  }
  uStack_34 = param_2;
  uStack_2c = param_3;
  uVar2 = (**(code **)(*(int *)(iVar8 + 0x48) + 0x10))(iVar8,&iStack_3c);
  if ((uVar2 & 0xd73) == 0) {
    if ((int)(uVar2 << 0x13) < 0) {
      *param_5 = uStack_24;
      return uVar2;
    }
    if (-1 < (int)(uVar2 << 0x16)) {
      uVar6 = puStack_28[5];
      iVar8 = uVar6 << 0x1f;
      if (iVar8 < 0) {
        puVar7 = (uint *)(uVar6 - 1);
      }
      else {
        puVar7 = puStack_28;
      }
      disableIRQinterrupts();
      uVar4 = *puVar7;
      *puVar7 = uVar4 | 1;
      if ((int)(uVar4 << 0x1f) < 0) {
        __lock_page(puStack_28,
                    (uint)(byte)((iVar8 < 0) << 4 | (iVar8 == 0) << 3 | ((uVar6 & 2) != 0) << 2 |
                                 in_OV << 1 | in_Q) << 0x1b);
      }
    }
    *param_4 = puStack_28;
  }
  return uVar2;
}

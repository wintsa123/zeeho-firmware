// 功能：提交单个 bio：更新任务 I/O 统计与块层 trace 事件，开启提交计数后调用 generic_make_request 完成入队。
// 名称：submit_bio
// 地址：0xc051b468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void submit_bio(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [36];

  iVar2 = _DAT_c0842388;
  if (((param_1 == 0) || (uVar1 = *(uint *)(param_1 + 0x20), uVar1 == 0)) ||
     (uVar3 = *(uint *)(param_1 + 0xc) >> 0x1d, uVar3 - 2 < 2)) goto LAB_c051b480;
  if (uVar3 == 4) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x48) + 0x20c);
    if ((iVar2 == 0) || (uVar4 = *(uint *)(iVar2 + 0x314), uVar4 == 0)) {
      uVar4 = 1;
    }
    else {
      uVar4 = uVar4 >> 9;
    }
LAB_c051b4f2:
    if (_DAT_c0842388 == 0) goto LAB_c051b480;
    pcVar6 = "WRITE";
    iVar2 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
    uVar9 = *(undefined4 *)(iVar2 + 0x1e8);
  }
  else {
    uVar4 = uVar1 >> 9;
    if (uVar3 != 0) goto LAB_c051b4f2;
    iVar5 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
    uVar3 = *(uint *)(iVar5 + 0x3d8);
    *(uint *)(iVar5 + 0x3d8) = uVar3 + uVar1;
    *(uint *)(iVar5 + 0x3dc) = *(int *)(iVar5 + 0x3dc) + (uint)CARRY4(uVar3,uVar1);
    if (iVar2 == 0) goto LAB_c051b480;
    iVar2 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
    pcVar6 = "WRITE";
    uVar9 = *(undefined4 *)(iVar2 + 0x1e8);
    if (*(uint *)(param_1 + 0xc) >> 0x1d == 0) {
      pcVar6 = "READ";
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uStack_50 = bdevname(*(undefined4 *)(param_1 + 4),auStack_48);
  uStack_58 = uVar7;
  uStack_54 = uVar8;
  uStack_4c = uVar4;
  printk(&DAT_c07604b4,iVar2 + 0x30c,uVar9,pcVar6);
LAB_c051b480:
  generic_make_request(param_1);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b424、FUN_ram_02d8b400、FUN_ram_02e6869e、ongoing，使用字符串 "[FLV ERR]Silent isn\'t ongoing(too long or er…"，并访问全局量 LAB_ram_02e051b0，根据条件分支处理。
// 名称：FUN_ram_02e050ee
// 地址：0x2e050ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e050ee(int param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  if ((*(uint *)(param_1 + 0x250) == 0) || (uVar2 = *(uint *)(param_1 + 0x254), (int)uVar2 < 0)) {
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    if (uVar2 < *(uint *)(param_1 + 0x250)) {
      piVar5 = (int *)(*(int *)(param_1 + 600) + uVar2 * 0x10);
      iVar6 = piVar5[2];
      *(int *)(param_1 + 0x24c) = piVar5[3];
      *(int *)(param_1 + 0x248) = iVar6;
      iVar6 = *(int *)(param_1 + 0x264);
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x260) * 0x5a;
      uVar2 = (uint)lVar1;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20) + iVar6 * 0x5a;
      uVar7 = uVar2 - *piVar5;
      if (((1 - ((iVar8 - piVar5[1]) - (uint)(uVar2 < uVar7)) == (uint)(uVar7 - 1 < uVar7)) &&
          (uVar7 - 1 < 359999)) ||
         ((*(int *)(param_1 + 0x1b0) < 0x3c0 && (*(int *)(param_1 + 0x1b4) < 0x2d0)))) {
        FUN_ram_02d8b424(uVar2,iVar8);
        *(undefined1 *)(param_1 + 0x268) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x268) = 0;
        if ((0 < iVar6) || ((iVar6 == 0 && (*(uint *)(param_1 + 0x260) != 0)))) {
          FUN_ram_02d8b400(0);
        }
        FUN_ram_02e6869e("[FLV ERR]Silent isn\'t ongoing(too long or error)!\n");
      }
      goto LAB_ram_02e051b0;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    uVar4 = *(undefined4 *)(param_1 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x248) = uVar3;
  *(undefined4 *)(param_1 + 0x24c) = uVar4;
LAB_ram_02e051b0:
  *param_2 = *(uint *)(param_1 + 0x248) & 0xfffffe00;
  param_2[1] = *(uint *)(param_1 + 0x24c);
  return 0;
}

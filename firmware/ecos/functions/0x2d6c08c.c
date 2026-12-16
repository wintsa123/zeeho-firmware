// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6c376、FUN_ram_02d6c330，操作全局量 LAB_ram_02d6c12e、LAB_ram_02d6c0ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6c08c
// 地址：0x2d6c08c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c08c(int param_1,uint param_2,undefined4 param_3,undefined2 *param_4)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  bVar1 = false;
  FUN_ram_02d6c376(*(undefined4 *)(*(int *)(param_1 + 0x4c) + param_2 * 10 + 0x12),param_3);
  uVar3 = FUN_ram_02d6c330();
  iVar7 = 0;
  uVar6 = 0;
  uVar8 = 0xffff;
  do {
    iVar5 = *(int *)(param_1 + 0x3c);
    if ((int)(uint)*(ushort *)(iVar5 + 0xc) <= (int)uVar6) {
      uVar3 = 0;
LAB_ram_02d6c12e:
      if ((iVar7 == 0) && (uVar6 == *(ushort *)(*(int *)(param_1 + 0x3c) + 0xc))) {
        if (uVar3 == 0) {
          iVar7 = uVar6 - uVar8;
        }
        else {
          iVar7 = uVar3 - uVar8;
        }
      }
      if ((int)(uint)*(byte *)(*(int *)(param_1 + 0x44) + 1) < iVar7) {
        uVar2 = 0xffff;
      }
      else {
        uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar7 * 2);
      }
      *param_4 = uVar2;
      return 0;
    }
    if (uVar8 == 0xffff) {
      if (*(byte *)(iVar5 + (uVar6 + 2) * 4 + 6) == param_2) {
        uVar8 = uVar6;
        goto LAB_ram_02d6c0ea;
      }
    }
    else {
LAB_ram_02d6c0ea:
      if (bVar1) {
LAB_ram_02d6c170:
        bVar1 = true;
      }
      else {
        iVar5 = iVar5 + uVar6 * 4;
        uVar4 = FUN_ram_02d6c330((uint)*(byte *)(iVar5 + 0x10) << 8 |
                                 (uint)*(byte *)(iVar5 + 0xf) << 0x10 |
                                 (uint)*(byte *)(iVar5 + 0x11));
        if (uVar3 < uVar4) {
          if (uVar6 != uVar8) {
            iVar7 = (uVar6 - uVar8) + -1;
            goto LAB_ram_02d6c170;
          }
          bVar1 = true;
          iVar7 = 0;
        }
      }
    }
    if ((uint)*(byte *)(*(int *)(param_1 + 0x3c) + (uVar6 + 2) * 4 + 6) == (param_2 + 1 & 0xff)) {
      uVar3 = uVar6;
      goto LAB_ram_02d6c12e;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d10ba6，使用字符串 "[MKV][ERROR] pAudioPrivate Buffer is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e13664
// 地址：0x2e13664
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13664(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;

  iVar1 = *(int *)(param_1 + 0x37ac);
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_ram_02e6869e("[MKV][ERROR] pAudioPrivate Buffer is NULL\n");
    return;
  }
  uVar7 = (uint)*(byte *)(param_1 + param_2 + 0x10a);
  puVar10 = *(undefined4 **)(param_1 + 0x37e8);
  uVar8 = *(uint *)(param_1 + (uVar7 + 1) * 0xb0 + 0x100);
  uVar9 = *(undefined4 *)(param_1 + 0x37ec);
  *(undefined1 *)(param_1 + 0x37f4) = 0;
  if (uVar8 != 0) {
    iVar3 = param_1 + uVar7 * 0xb0;
    *(uint *)(iVar1 + 0x1c) = uVar8;
    uVar6 = *(uint *)(iVar3 + 0x1a8);
    uVar11 = *(undefined4 *)(iVar3 + 0x1ac);
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x10) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x37ac);
    if (*(int *)(iVar1 + 0x10) == 0) {
      iVar3 = (uVar8 & 0xffffffe0) + 0x420;
      uVar2 = FUN_ram_02d1b476(iVar3);
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
      iVar1 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x10);
      if (iVar1 != 0) {
        FUN_ram_02d10b6c(iVar1,0,iVar3);
        iVar1 = *(int *)(param_1 + 0x37ac);
        uVar4 = uVar6 & 0xfffffe00;
        iVar3 = (uVar8 & 0xffffffe0) + 0x20;
        uVar8 = *(uint *)(iVar1 + 0x10);
        pcVar5 = (code *)puVar10[1];
        uVar6 = uVar6 & 0x1ff;
        if ((uVar8 & 0x1ff) == 0) {
          *(uint *)(iVar1 + 0x14) = uVar8;
          (*pcVar5)(uVar9,uVar8,uVar4,uVar11);
          (*(code *)*puVar10)(uVar9,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x14),uVar6 + iVar3
                              ,(code *)*puVar10);
          iVar1 = *(int *)(param_1 + 0x37ac);
          iVar3 = uVar6 + *(int *)(iVar1 + 0x14);
          *(int *)(iVar1 + 0x14) = iVar3;
          *(int *)(iVar1 + 0x18) = iVar3;
        }
        else {
          *(uint *)(iVar1 + 0x14) = (0x200 - (uVar8 & 0x1ff)) + uVar8;
          (*pcVar5)(uVar9,uVar8,uVar4,uVar11,0);
          (*(code *)*puVar10)(uVar9,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x14),uVar6 + iVar3
                              ,(code *)*puVar10);
          iVar1 = *(int *)(param_1 + 0x37ac);
          iVar3 = uVar6 + *(int *)(iVar1 + 0x14);
          *(int *)(iVar1 + 0x14) = iVar3;
          *(int *)(iVar1 + 0x18) = iVar3;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x20);
        uVar9 = FUN_ram_02d1b476(*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x1c));
        iVar3 = *(int *)(param_1 + 0x37ac);
        *(undefined4 *)(iVar1 + param_2 * 8 + 4) = uVar9;
        puVar10 = (undefined4 *)(*(int *)(iVar3 + 0x20) + param_2 * 8);
        if (puVar10[1] == 0) {
          *puVar10 = 0;
        }
        else {
          *puVar10 = *(undefined4 *)(iVar3 + 0x1c);
          FUN_ram_02d10ba6(puVar10[1],*(undefined4 *)(iVar3 + 0x18));
        }
        FUN_ram_02e135c8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x18),
                         *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x1c));
      }
    }
    if (*(int *)(param_1 + uVar7 * 0xb0 + 0x1dc) != 0xc) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x37f4) = 1;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d10ba6，使用字符串 "[MKV][ERROR] pAudioPrivate Buffer is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e137e0
// 地址：0x2e137e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e137e0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar2 = *(int *)(param_1 + 0x37ac);
  if (*(int *)(iVar2 + 0x20) == 0) {
    FUN_ram_02e6869e("[MKV][ERROR] pAudioPrivate Buffer is NULL\n");
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x13f);
  uVar6 = (uint)*(byte *)(param_1 + (uint)bVar1 + 0x10a);
  uVar7 = *(uint *)(param_1 + (uVar6 + 1) * 0xb0 + 0x100);
  *(undefined1 *)(param_1 + 0x37f4) = 0;
  if (uVar7 != 0) {
    *(uint *)(iVar2 + 0x1c) = uVar7;
    uVar4 = *(uint *)(param_1 + uVar6 * 0xb0 + 0x1a8);
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_ram_02d1b5be();
      *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x10) = 0;
    }
    iVar2 = *(int *)(param_1 + 0x37ac);
    if (*(int *)(iVar2 + 0x10) == 0) {
      iVar8 = (uVar7 & 0xffffffe0) + 0x420;
      uVar3 = FUN_ram_02d1b476(iVar8);
      *(undefined4 *)(iVar2 + 0x10) = uVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x10);
      if (iVar2 != 0) {
        FUN_ram_02d10b6c(iVar2,0,iVar8);
        iVar2 = *(int *)(param_1 + 0x37ac);
        uVar4 = uVar4 & 0x1ff;
        uVar7 = *(uint *)(iVar2 + 0x10) & 0x1ff;
        if (uVar7 != 0) {
          uVar4 = (uVar4 + 0x200) - uVar7;
        }
        iVar8 = *(uint *)(iVar2 + 0x10) + uVar4;
        *(int *)(iVar2 + 0x14) = iVar8;
        *(int *)(iVar2 + 0x18) = iVar8;
        piVar5 = (int *)(*(int *)(iVar2 + 0x20) + (uint)bVar1 * 8);
        if ((piVar5[1] == 0) || (*piVar5 != *(int *)(iVar2 + 0x1c))) {
          FUN_ram_02e6869e("[MKV][ERROR] Audio Codec Private Buffer Error!\n");
        }
        else {
          FUN_ram_02d10ba6(*(undefined4 *)(iVar2 + 0x18));
        }
        FUN_ram_02e135c8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x18),
                         *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x1c));
      }
    }
    if (*(int *)(param_1 + uVar6 * 0xb0 + 0x1dc) != 0xc) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x37f4) = 1;
  return;
}

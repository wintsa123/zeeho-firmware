// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00f19ce4、FUN_00f15b38、FUN_00f57fa0、FUN_00f16174、FUN_00f17ecc，使用字符串 "scanning usb for storage devices..."，并访问全局量 DAT_00f97610，根据条件分支处理。
// 名称：FUN_00f183e8
// 地址：0xf183e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f183e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte local_80 [96];

  if (param_1 == 1) {
    FUN_00f19ce4("       scanning usb for storage devices... ");
  }
  FUN_00f15b38(1);
  iVar8 = 0;
  _DAT_00f97940 = 0xffffffff;
  _DAT_00f97944 = 0xffffffff;
  puVar6 = (undefined4 *)&DAT_00f97610;
  do {
    iVar7 = 0;
    FUN_00f57fa0(puVar6,0,0x74);
    *(undefined1 *)(puVar6 + 2) = 0;
    *puVar6 = 4;
    puVar6[1] = iVar8;
    puVar6[0x19] = FUN_00f17c60;
    iVar8 = iVar8 + 1;
    *(undefined1 *)((int)puVar6 + 9) = 0xff;
    *(undefined1 *)((int)puVar6 + 0xb) = 0xff;
    puVar6[0x1a] = FUN_00f17abc;
    puVar6 = puVar6 + 0x1d;
  } while (iVar8 != 5);
  _DAT_00f97854 = 0;
  do {
    iVar8 = FUN_00f16174(iVar7);
    if (iVar8 == 0) break;
    iVar1 = FUN_00f17ecc(iVar8,0,_DAT_00f97854 * 0x34 + 0xf9750c);
    iVar5 = _DAT_00f97854;
    if (iVar1 != 0) {
      *(int *)(&DAT_00f97940 + *(int *)(iVar8 + 4) * 4) = _DAT_00f97854;
      iVar5 = iVar5 * 0x34;
      piVar2 = *(int **)(iVar5 + 0xf9750c);
      uVar9 = 0;
      iVar1 = FUN_00f15b58(piVar2,piVar2[0x1b] | 0x80000080U | *piVar2 << 8,0xfe,0xa1,0,
                           *(undefined1 *)(iVar5 + 0xf97514),local_80,1,500);
      if (0 < iVar1) {
        uVar9 = (uint)local_80[0];
      }
      iVar1 = 0;
      do {
        if (4 < _DAT_00f97854) break;
        (&DAT_00f9761a)[_DAT_00f97854 * 0x74] = (char)iVar1;
        iVar1 = iVar1 + 1;
        iVar3 = FUN_00f180cc(iVar8,iVar5 + 0xf9750c);
        if (iVar3 == 1) {
          _DAT_00f97854 = _DAT_00f97854 + 1;
        }
      } while (iVar1 <= (int)uVar9);
    }
    if (_DAT_00f97854 == 5) {
      FUN_00f19ce4("max USB Storage Device reached: %d stopping\n");
      break;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x20);
  FUN_00f15b38(0);
  FUN_00f19ce4("%d Storage Device(s) found\n",_DAT_00f97854);
  if (_DAT_00f97854 < 1) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

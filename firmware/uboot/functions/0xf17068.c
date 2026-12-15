// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f16b58、FUN_00f083a8、FUN_00f57fa0、FUN_00f15b58、FUN_00f16aa4，使用字符串 "ERROR: USB_MAX_HUB (%d) reached "，并访问全局量 LAB_00f17004，根据条件分支处理。
// 名称：FUN_00f17068
// 地址：0xf17068
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f17068(int *param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  int *piVar12;
  ushort local_2c0;
  ushort local_2be;
  byte local_240 [2];
  byte local_23e;
  undefined2 local_23d;
  undefined1 local_239;
  undefined1 local_238;
  byte local_237 [535];

  if ((((*(char *)((int)param_1 + param_2 * 0xfc + 0x161) != '\t') ||
       (1 < *(byte *)((int)param_1 + param_2 * 0xfc + 0x162))) ||
      ((char)param_1[param_2 * 0x3f + 0x58] != '\x01')) ||
     ((-1 < *(char *)((int)param_1 + param_2 * 0xfc + 0x16a) ||
      ((*(byte *)((int)param_1 + param_2 * 0xfc + 0x16b) & 3) != 3)))) {
    return 0;
  }
  if (_DAT_00f97408 < 0x10) {
    iVar5 = _DAT_00f97408 * 0x10;
    iVar10 = iVar5 + 0xf9740c;
    iVar4 = _DAT_00f97408 * 0x10;
    _DAT_00f97408 = _DAT_00f97408 + 1;
    *(int **)(iVar4 + 0xf9740c) = param_1;
    iVar4 = FUN_00f16b58(param_1,local_240,4);
    if (-1 < iVar4) {
      bVar11 = local_240[0];
      if (10 < local_240[0]) {
        bVar11 = 0xb;
      }
      iVar4 = FUN_00f16b58(param_1,local_240,bVar11);
      if (-1 < iVar4) {
        FUN_00f083a8(iVar5 + 0xf97410,local_240,bVar11);
        *(char *)(iVar5 + 0xf97413) = (char)local_23d;
        *(char *)(iVar5 + 0xf97414) = (char)((ushort)local_23d >> 8);
        FUN_00f57fa0(iVar5 + 0xf97417,0xff,2);
        FUN_00f57fa0(iVar5 + 0xf97419,0xff,2);
        *(undefined1 *)(iVar5 + 0xf97417) = local_239;
        uVar8 = (int)(*(byte *)(iVar5 + 0xf97412) + 8) >> 3;
        if (1 < uVar8) {
          *(undefined1 *)(iVar5 + 0xf97418) = local_238;
        }
        iVar5 = iVar10;
        pbVar9 = local_240;
        do {
          pbVar1 = pbVar9 + 9;
          pbVar9 = pbVar9 + 1;
          *(byte *)(iVar5 + 0xd) = *pbVar1;
          iVar5 = iVar5 + 1;
        } while ((int)pbVar9 - (int)local_240 < (int)uVar8);
        iVar4 = 0;
        param_1[599] = (uint)local_23e;
        iVar5 = FUN_00f15b58(param_1,param_1[0x1b] | 0x80000080U | *param_1 << 8,0,0xa0,0,0,
                             local_240,4,100);
        if (-1 < iVar5) {
          FUN_00f16aa4(iVar10);
          while (iVar4 < param_1[599]) {
            iVar4 = iVar4 + 1;
            FUN_00f16ba8(iVar4);
          }
          iVar5 = 0;
          piVar12 = param_1;
          do {
            if (param_1[599] <= iVar5) {
              return 0;
            }
            iVar4 = iVar5 + 1;
            uVar6 = FUN_00f005d0(0);
            do {
              iVar7 = FUN_00f16a0c(param_1,iVar4,&local_2c0);
              uVar3 = local_2be;
              uVar2 = local_2c0;
              if (iVar7 < 0) goto LAB_00f17004;
            } while ((((local_2be ^ local_2c0) & 1) != 0) &&
                    (uVar8 = FUN_00f005d0(uVar6), uVar8 < 10000));
            if ((uVar3 & 1) != 0) {
              FUN_00f16c6c(param_1,iVar5);
            }
            if ((((uVar3 & 2) != 0) && (FUN_00f16a58(param_1,iVar4,0x11), (uVar2 & 3) == 1)) &&
               (piVar12[0x25a] != 0)) {
              FUN_00f16c6c(param_1,iVar5);
            }
            if ((uVar2 & 4) != 0) {
              FUN_00f16a58(param_1,iVar4,2);
            }
            if ((uVar3 & 8) != 0) {
              FUN_00f16a58(param_1,iVar4,0x13);
              FUN_00f16aa4(iVar10);
            }
            if ((uVar3 & 0x10) != 0) {
              FUN_00f16a58(param_1,iVar4,0x14);
            }
LAB_00f17004:
            piVar12 = piVar12 + 1;
            iVar5 = iVar4;
          } while( true );
        }
      }
    }
  }
  else {
    FUN_00f19ce4("ERROR: USB_MAX_HUB (%d) reached\n",0x10);
  }
  return 0xffffffff;
}

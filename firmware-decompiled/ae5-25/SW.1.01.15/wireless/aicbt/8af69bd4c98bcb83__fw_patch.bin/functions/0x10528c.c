// 功能：实现 entry_0010528c：处理相关业务逻辑；调用 func_0x00081f98、func_0x00081fec、func_0x0008c1e4、entry_00102c10、FUN_00105270，操作全局量 DAT_0010bd98、DAT_0010c3b4，根据条件分支处理，包含循环遍历。
// 名称：entry_0010528c
// 地址：0x10528c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010528c(int param_1,undefined4 param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  short *psVar10;
  ushort *puVar11;

  iVar9 = *(int *)(param_1 * 4 + 0x16272c);
  bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
  if (*(char *)(iVar9 + 0xaf) != '\0') {
    if (*(byte *)(iVar9 + 0xa8) < 0x78) {
      *(byte *)(iVar9 + 0xa8) = *(byte *)(iVar9 + 0xa8) + 1;
    }
    uVar6 = param_1 << 8 | 1;
    do {
      iVar3 = (uint)bVar8 * 10;
      if (-1 < *(short *)(iVar3 + 0x406169c8)) break;
      psVar10 = (short *)(iVar3 + 0x406169d0);
      if (*psVar10 == 0) {
        puVar11 = (ushort *)(iVar3 + 0x406169ce);
        if (*puVar11 == 0) {
          if (*(int *)(iVar9 + 0xec) == 0) {
            (*_DAT_00161990)(0,0,0);
          }
        }
        else if (*(int *)(iVar9 + 0xec) == 0) {
          uVar7 = (*(ushort *)(iVar3 + 0x406169cc) & 0x1fff) >> 3;
          if ((uVar7 == 0) ||
             (*puVar11 + uVar7 <
              (*(ushort *)(*(int *)(iVar9 + 0x90) + 10) & 0x3ff) +
              (uint)*(ushort *)(*(int *)(iVar9 + 0x90) + 8))) {
            if (*(int *)(iVar9 + 0x8c) != 0) {
              (*_DAT_00161990)(0,0,0,_DAT_00161990,param_2,_DAT_00161990);
            }
          }
          else {
            puVar2 = (undefined1 *)func_0x00081f98(0x62b,uVar6,0xff,1);
            *puVar2 = 0;
            func_0x00081fec();
            func_0x0008c1e4(*(undefined2 *)(*(int *)(iVar9 + 0x90) + 8));
            *(undefined4 *)(iVar9 + 0x90) = *(undefined4 *)(iVar9 + 0x8c);
            *(undefined4 *)(iVar9 + 0x8c) = 0;
          }
          *puVar11 = 0;
        }
      }
      else {
        psVar1 = (short *)func_0x00081f98(0x628,uVar6,0xff,2);
        *psVar1 = *psVar10;
        func_0x00081fec();
        *psVar10 = 0;
      }
      *(ushort *)(iVar3 + 0x406169ca) = *(ushort *)(iVar3 + 0x406169ca) & 0xff87;
      *(ushort *)(iVar3 + 0x406169cc) = *(ushort *)(iVar3 + 0x406169cc) & 0xe007;
      cVar5 = *(char *)(iVar9 + 0xaf) + -1;
      *(char *)(iVar9 + 0xaf) = cVar5;
      *(bool *)(iVar9 + 0xad) = *(char *)(iVar9 + 0xad) == '\0';
      *(char *)(iVar9 + 0xa8) = '\x01' - (cVar5 == '\0');
      if (*(int *)(iVar9 + 0x8c) != 0) {
        (*_DAT_00161990)(0,0,0);
      }
      bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
    } while (*(char *)(iVar9 + 0xaf) != '\0');
  }
  entry_00102c10(param_1,param_2);
  if (DAT_0010bd98 == 2) {
    if (*(char *)(iVar9 + 0xaf) == '\0') {
      if (DAT_0010c3b4 == '\x01') {
        FUN_00105270();
        DAT_0010c3b4 = '\0';
      }
      FUN_00102a70(2,0);
    }
    else {
      if (DAT_0010c3b4 == '\0') {
        FUN_001051b4();
        DAT_0010c3b4 = '\x01';
      }
      FUN_00102a70(1,0);
    }
  }
  iVar3 = FUN_001015a0();
  if (((((iVar3 != 0) && (iVar3 = func_0x000b4830(), iVar3 == 0)) &&
       (iVar3 = func_0x000907fc(), iVar3 == 0)) &&
      ((*(char *)(iVar9 + 0xaf) == '\0' && (*(byte *)(iVar9 + 0xa7) < 2)))) &&
     ((iVar3 = func_0x000d6668(), iVar3 != 0 && (*(int *)(iVar3 + 0x1c) == 0x101c39)))) {
    iVar4 = func_0x000ab570();
    if ((*(char *)(iVar9 + 0xaa) != '\0') &&
       (0xb < ((*(int *)(iVar3 + 4) + -5) - iVar4 & 0xfffffffU))) {
      DAT_0010c2d8 = 1;
      func_0x000d7554(*(undefined1 *)(iVar9 + 0x9e));
      *(undefined1 *)(iVar9 + 0xaa) = 0;
    }
  }
  return;
}

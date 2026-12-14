// 功能：实现 entry_001060ac：处理相关业务逻辑；调用 func_0x00081fe8、func_0x0008203c、func_0x0008c228、func_0x000841f0、entry_0010326c，使用字符串 "lmt:%x,%x "，并访问全局量 DAT_0010df08，根据条件分支处理。
// 名称：entry_001060ac
// 地址：0x1060ac
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001060ac(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  ushort *puVar10;

  iVar9 = *(int *)(param_1 * 4 + 0x162738);
  bVar8 = *(char *)(iVar9 + 0x9e) * '\x02' + *(char *)(iVar9 + 0xad);
  if (*(char *)(iVar9 + 0xaf) != '\0') {
    if (*(byte *)(iVar9 + 0xa8) < 0x78) {
      *(byte *)(iVar9 + 0xa8) = *(byte *)(iVar9 + 0xa8) + 1;
    }
    uVar6 = param_1 << 8 | 1;
    do {
      iVar3 = (uint)bVar8 * 10;
      if (-1 < *(short *)(iVar3 + 0x406169c8)) break;
      puVar10 = (ushort *)(iVar3 + 0x406169d0);
      if (*puVar10 == 0) {
        puVar10 = (ushort *)(iVar3 + 0x406169ce);
        if (*puVar10 == 0) {
          if (*(int *)(iVar9 + 0xec) == 0) {
            (*_DAT_00161990)(0,0,0);
          }
        }
        else if (*(int *)(iVar9 + 0xec) == 0) {
          uVar7 = (*(ushort *)(iVar3 + 0x406169cc) & 0x1fff) >> 3;
          if ((uVar7 == 0) ||
             (*puVar10 + uVar7 <
              (*(ushort *)(*(int *)(iVar9 + 0x90) + 10) & 0x3ff) +
              (uint)*(ushort *)(*(int *)(iVar9 + 0x90) + 8))) {
            if (*(int *)(iVar9 + 0x8c) != 0) {
              (*_DAT_00161990)(0,0,0,_DAT_00161990,param_2,_DAT_00161990);
            }
          }
          else {
            puVar2 = (undefined1 *)func_0x00081fe8(0x62b,uVar6,0xff,1);
            *puVar2 = 0;
            func_0x0008203c();
            func_0x0008c228(*(undefined2 *)(*(int *)(iVar9 + 0x90) + 8));
            *(undefined4 *)(iVar9 + 0x90) = *(undefined4 *)(iVar9 + 0x8c);
            *(undefined4 *)(iVar9 + 0x8c) = 0;
          }
          *puVar10 = 0;
        }
      }
      else {
        puVar1 = (ushort *)func_0x00081fe8(0x628,uVar6,0xff,2);
        *puVar1 = *puVar10;
        func_0x0008203c();
        func_0x000841f0("lmt:%x,%x\n",(int)(uint)*(byte *)(*puVar1 + 0x40610000) >> 1,
                        *(undefined1 *)((*puVar1 + 1 & 0xffff) + 0x40610000));
        *puVar10 = 0;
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
  entry_0010326c(param_1,param_2);
  if (DAT_0010df08 == 2) {
    if (*(char *)(iVar9 + 0xaf) == '\0') {
      if (DAT_0010e590 == '\x01') {
        FUN_00106090();
        DAT_0010e590 = '\0';
      }
      FUN_001030e0(2,0);
    }
    else {
      if (DAT_0010e590 == '\0') {
        FUN_00105fd8();
        DAT_0010e590 = '\x01';
      }
      FUN_001030e0(1,0);
    }
  }
  iVar3 = FUN_0010253c();
  if (((((iVar3 == 1) && (iVar3 = FUN_001016d8(), iVar3 != 0)) &&
       (iVar3 = func_0x000b4b18(), iVar3 == 0)) &&
      ((iVar3 = func_0x00090840(), iVar3 == 0 && (*(char *)(iVar9 + 0xaf) == '\0')))) &&
     ((*(byte *)(iVar9 + 0xa7) < 2 &&
      ((iVar3 = func_0x000d6950(), iVar3 != 0 && (*(undefined1 **)(iVar3 + 0x1c) == &LAB_00101f0c_1)
       ))))) {
    iVar4 = func_0x000ab848();
    if ((*(char *)(iVar9 + 0xaa) != '\0') &&
       (0xb < ((*(int *)(iVar3 + 4) + -5) - iVar4 & 0xfffffffU))) {
      DAT_0010e450 = 1;
      func_0x000d783c(*(undefined1 *)(iVar9 + 0x9e));
      *(undefined1 *)(iVar9 + 0xaa) = 0;
    }
  }
  return;
}

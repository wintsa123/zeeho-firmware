// 功能：实现 entry_0010326c：处理相关业务逻辑；调用 func_0x000848cc、func_0x00081fe8、func_0x0008203c、func_0x0008c228、FUN_001031b4，操作全局量 LAB_001034a0，根据条件分支处理，包含循环遍历。
// 名称：entry_0010326c
// 地址：0x10326c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010326c(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  short local_2a [3];

  iVar8 = *(int *)(param_1 * 4 + 0x162738);
  if (*(byte *)(iVar8 + 0xaf) < 2) {
    uVar6 = param_1 << 8;
    do {
      uVar10 = (uint)*(byte *)(iVar8 + 0x9e) * 2 + (uint)*(byte *)(iVar8 + 0xae) & 0xff;
      iVar3 = func_0x000848cc(iVar8 + 0x40);
      if (iVar3 == 0) {
        psVar7 = *(short **)(iVar8 + 0xec);
        if ((psVar7 == (short *)0x0) || ((char)psVar7[5] != '\0')) {
          if (*(char *)(iVar8 + 0xac) == '\0') break;
          sVar2 = *(short *)(iVar8 + 0x96);
          uVar11 = 1;
          if (sVar2 == 0) {
            while (iVar3 = func_0x000848cc(iVar8 + 0x48), iVar3 != 0) {
              if ((((*(ushort *)(iVar8 + 0x88) == 0) || (*(int *)(iVar3 + 4) == -1)) ||
                  (uVar5 = param_2 - *(int *)(iVar3 + 4) & 0xfffffff, 0x8000000 < uVar5)) ||
                 (uVar5 <= (uint)*(ushort *)(iVar8 + 0x88) * 2)) {
                uVar1 = *(ushort *)(iVar3 + 10);
                uVar5 = (uVar1 & 0x3fff) >> 0xc;
                uVar11 = (ushort)uVar5;
                if (*(int *)(iVar8 + 0x90) == 0) {
                  *(int *)(iVar8 + 0x90) = iVar3;
                }
                else {
                  if (*(int *)(iVar8 + 0x8c) != 0) {
                    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_1,_DAT_00161990);
                  }
                  *(int *)(iVar8 + 0x8c) = iVar3;
                }
                *(ushort *)(iVar8 + 0x96) = uVar1 & 0x3ff;
                *(undefined2 *)(iVar8 + 0x94) = *(undefined2 *)(iVar3 + 8);
                if (uVar5 != 1) {
                  uVar11 = 2;
                }
                goto LAB_001034a0;
              }
              puVar4 = (undefined1 *)func_0x00081fe8(0x62b,uVar6 | 1,0xff,1);
              *puVar4 = 1;
              func_0x0008203c();
              func_0x0008c228(*(undefined2 *)(iVar3 + 8));
            }
            uVar11 = 1;
LAB_001034a0:
            sVar2 = *(short *)(iVar8 + 0x96);
            if (sVar2 == 0) break;
          }
          sVar2 = FUN_001031b4(param_1,sVar2,local_2a);
          iVar3 = uVar10 * 10;
          *(ushort *)(iVar3 + 0x406169ca) = *(ushort *)(iVar3 + 0x406169ca) & 0xff87 | sVar2 << 3;
          *(ushort *)(iVar3 + 0x406169cc) = uVar11 | local_2a[0] << 3 | 4;
          *(undefined2 *)(iVar3 + 0x406169ce) = *(undefined2 *)(iVar8 + 0x94);
          *(ushort *)(iVar3 + 0x406169c8) = *(ushort *)(iVar3 + 0x406169c8) & 0x7fff;
          *(short *)(iVar8 + 0x96) = *(short *)(iVar8 + 0x96) - local_2a[0];
          *(short *)(iVar8 + 0x94) = local_2a[0] + *(short *)(iVar8 + 0x94);
          *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
          *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
        }
        else {
          if ((*(char *)(iVar8 + 0xac) == '\0') || (*(byte *)(psVar7 + 1) - 5 < 4)) break;
          sVar2 = *psVar7;
          iVar3 = uVar10 * 10;
          *(ushort *)(iVar3 + 0x406169ca) =
               (*(byte *)((int)psVar7 + 7) & 0xf) << 3 | *(ushort *)(iVar3 + 0x406169ca) & 0xff87;
          *(ushort *)(iVar3 + 0x406169cc) = sVar2 << 3 | 5;
          *(undefined2 *)(iVar3 + 0x406169ce) = *(undefined2 *)(*(int *)(iVar8 + 0xec) + 8);
          *(ushort *)(iVar3 + 0x406169c8) = *(ushort *)(iVar3 + 0x406169c8) & 0x7fff;
          *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
          *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
        }
      }
      else {
        iVar9 = uVar10 * 10;
        *(ushort *)(iVar9 + 0x406169ca) = *(ushort *)(iVar9 + 0x406169ca) & 0xff87 | 0x18;
        *(ushort *)(iVar9 + 0x406169cc) = (ushort)*(byte *)(iVar3 + 6) << 3 | 7;
        *(undefined2 *)(iVar9 + 0x406169d0) = *(undefined2 *)(iVar3 + 4);
        *(ushort *)(iVar9 + 0x406169c8) = *(ushort *)(iVar9 + 0x406169c8) & 0x7fff;
        *(bool *)(iVar8 + 0xae) = *(char *)(iVar8 + 0xae) == '\0';
        *(char *)(iVar8 + 0xaf) = *(char *)(iVar8 + 0xaf) + '\x01';
      }
    } while (*(byte *)(iVar8 + 0xaf) < 2);
  }
  if ((*(char *)(iVar8 + 0xaf) != '\0') && (*(char *)(iVar8 + 0xa8) == '\0')) {
    *(undefined1 *)(iVar8 + 0xa8) = 1;
  }
  return;
}

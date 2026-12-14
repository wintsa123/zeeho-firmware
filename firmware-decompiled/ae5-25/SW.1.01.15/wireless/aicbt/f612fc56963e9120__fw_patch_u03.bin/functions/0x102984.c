// 功能：实现 entry_00102984：处理相关业务逻辑；调用 func_0x00081fe8、func_0x000d8648、func_0x0008203c、func_0x00082068，操作全局量 LAB_00102a16、LAB_001029fe，根据条件分支处理，包含循环遍历。
// 名称：entry_00102984
// 地址：0x102984
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool entry_00102984(uint param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  uint local_40;

  iVar11 = *(int *)(param_1 * 4 + 0x162738);
  bVar1 = *(byte *)(iVar11 + 0xa6);
  uVar9 = *(uint *)(iVar11 + 0x50);
  iVar10 = param_1 * 0x62;
  iVar13 = *(int *)(iVar10 + 0x4061654a);
  uVar7 = *(ushort *)(iVar10 + 0x4061654e) & 0x3ff;
  iVar10 = *(int *)(iVar10 + 0x406164fa);
  local_40 = param_2;
  if (0x4e1 < uVar9) goto LAB_00102a16;
  uVar6 = iVar13 - param_2 & 0xfffffff;
  if (uVar6 < 0x8000001) {
    uVar12 = iVar13 - param_2 & 0xfffffff;
    if (*(char *)(iVar11 + 0xa1) != '\0') goto LAB_001029fe;
  }
  else {
    uVar12 = -(param_2 - iVar13 & 0xfffffff);
    if (*(char *)(iVar11 + 0xa1) == '\0') {
      if ((int)uVar12 < 0) {
        (*_DAT_00161990)(0,0,0);
        goto LAB_00102a16;
      }
    }
    else {
LAB_001029fe:
      if ((int)uVar12 < 0) goto LAB_00102a16;
    }
  }
  uVar6 = uVar6 >> 2;
  if (uVar6 != 0) {
    local_40 = uVar6 * 4 + param_2 & 0xfffffff;
  }
LAB_00102a16:
  uVar6 = (iVar10 - iVar13) + local_40 & 0xfffffff;
  uVar12 = 0x1e8 - uVar7;
  if ((int)uVar12 < 0) {
    uVar12 = 0x459 - uVar7;
    uVar6 = uVar6 + 1 & 0xfffffff;
  }
  *(uint *)(iVar11 + 0x78) = uVar6;
  *(short *)(iVar11 + 0x82) = (short)uVar12;
  *(char *)(iVar11 + 0xa6) = (char)(-uVar6 & 3);
  *(undefined4 *)(iVar11 + 0x50) = 0x34;
  *(uint *)(iVar11 + 8) = uVar12;
  if ((0x34 < uVar9) && (*(char *)(iVar11 + 0x17) != '\0')) {
    *(char *)(iVar11 + 0x17) = (400 < uVar12) + '\x05';
  }
  if ((-uVar6 & 3) != (uint)bVar1) {
    if (*(char *)(iVar11 + 0xa1) == '\x03') {
      *(uint *)(iVar11 + 0xc4) =
           (*(int *)(iVar11 + 0xc4) + *(int *)(iVar11 + 0x74)) - uVar6 & 0xfffffff;
      puVar4 = (undefined2 *)func_0x00081fe8(0x633,param_1 << 8 | 1,0xff,2);
      uVar7 = *(uint *)(iVar11 + 0xc4);
      sVar3 = *(short *)(iVar11 + 0xcc);
      if (sVar3 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar7 >> 1,sVar3);
      *puVar4 = extraout_r1;
      func_0x0008203c(puVar4);
    }
    uVar7 = 1;
    do {
      iVar13 = *(int *)(&DAT_00162754 + (uVar7 & 0xff) * 4);
      if ((iVar13 != 0) && (*(byte *)(iVar13 + 0x46) == param_1)) {
        uVar9 = *(int *)(iVar13 + 0x34) - uVar6 & 0xfffffff;
        *(uint *)(iVar13 + 0x34) = uVar9;
        *(uint *)(iVar13 + 0x34) = uVar9 + *(int *)(iVar11 + 0x74) & 0xfffffff;
        uVar9 = *(int *)(iVar13 + 4) - uVar6 & 0xfffffff;
        *(uint *)(iVar13 + 4) = uVar9;
        *(uint *)(iVar13 + 4) = uVar9 + *(int *)(iVar11 + 0x74) & 0xfffffff;
        *(uint *)(iVar13 + 8) = uVar12;
        puVar5 = (undefined1 *)func_0x00081fe8(0x634,param_1 << 8 | 1,0xff,4);
        *puVar5 = *(undefined1 *)(iVar13 + 0x47);
        uVar9 = *(uint *)(iVar13 + 0x34);
        cVar2 = *(char *)(iVar13 + 0x42);
        if (cVar2 == '\0') {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8648(uVar9 >> 1,cVar2);
        *(undefined2 *)(puVar5 + 2) = extraout_r1_00;
        func_0x0008203c(puVar5);
      }
      bVar14 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar14);
  }
  *(uint *)(iVar11 + 0x74) = uVar6;
  *(short *)(iVar11 + 0x84) = (short)uVar12;
  if (*(char *)(iVar11 + 0xa1) == '\x04') {
    iVar13 = *(ushort *)(iVar11 + 0x80) - uVar12;
    uVar8 = (ushort)(iVar13 >> 0x1f);
    uVar8 = (short)iVar13 + uVar8 ^ uVar8;
    if (0x139 < (short)uVar8) {
      uVar8 = 0x271 - uVar8;
    }
    if (3 < (short)uVar8) {
      local_40 = local_40 + *(int *)(iVar11 + 0x78);
      if (((**(int **)(iVar11 + 0xe8) - local_40 & 0xfffffff) < 0x8000001) &&
         (100 < (**(int **)(iVar11 + 0xe8) - (local_40 & 0xfffffff) & 0xfffffff))) {
        func_0x00082068(0x62e,param_1 << 8 | 1,0xff);
      }
    }
  }
  return (uint)*(byte *)(iVar11 + 0xa6) != (uint)bVar1;
}

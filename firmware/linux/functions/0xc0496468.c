// 功能：读取整个文件到内存：校验普通文件与 offset/大小限制，vmalloc 分配缓冲，循环 kernel_read 读入并按需减小上限，失败 vfree 并返回错误
// 名称：kernel_read_file
// 地址：0xc0496468
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kernel_read_file(int param_1,int *param_2,uint *param_3,undefined4 param_4,uint param_5,
                     uint param_6,int param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  puVar5 = *(ushort **)(param_1 + 0x10) + 0x5c;
  uVar2 = param_6 >> 0x1f;
  if ((**(ushort **)(param_1 + 0x10) & 0xf000) != 0x8000) {
    uVar2 = 1;
  }
  iVar3 = 0;
  if (uVar2 != 0) {
    return 0xffffffea;
  }
  while( true ) {
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      iVar10 = *(int *)puVar5;
      bVar11 = false;
      if (iVar10 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar5);
        bVar11 = true;
        if (bVar1) {
          bVar11 = false;
          *(int *)puVar5 = iVar3 + -1;
        }
      }
    } while (bVar11);
    if (iVar10 == iVar3) break;
    if (0 < iVar10) {
      return 0xffffffe6;
    }
    iVar3 = iVar10;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 0x30);
  uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0x34);
  if ((int)((param_6 - uVar9) - (uint)(param_5 < uVar2)) < 0 ==
      (SBORROW4(param_6,uVar9) != SBORROW4(param_6 - uVar9,(uint)(param_5 < uVar2))) ||
      (int)param_6 < (int)(uint)(param_5 == 0)) {
    if ((int)uVar9 < (int)(uint)(uVar2 == 0)) {
      uVar6 = 0xffffffea;
    }
    else {
      if (param_7 == 2) {
        iVar3 = *param_2;
      }
      else {
        iVar3 = vmalloc(uVar2);
        *param_2 = iVar3;
      }
      uVar6 = 0xfffffff4;
      if (iVar3 != 0) {
        uVar7 = 0;
        uVar8 = 0;
        while( true ) {
          uVar6 = kernel_read(param_1,uVar2 - uVar7,uVar7,uVar8,iVar3 + uVar7,uVar2 - uVar7);
          if ((int)uVar6 < 0) break;
          if (uVar6 == 0) {
LAB_c0496540:
            if (uVar8 == uVar9 && uVar7 == uVar2) {
              uVar6 = 0;
              *param_3 = uVar7;
              param_3[1] = uVar8;
              goto LAB_c0496552;
            }
            uVar6 = 0xfffffffb;
            break;
          }
          bVar11 = CARRY4(uVar7,uVar6);
          uVar7 = uVar7 + uVar6;
          uVar8 = uVar8 + ((int)uVar6 >> 0x1f) + (uint)bVar11;
          if ((int)((uVar8 - uVar9) - (uint)(uVar7 < uVar2)) < 0 ==
              (SBORROW4(uVar8,uVar9) != SBORROW4(uVar8 - uVar9,(uint)(uVar7 < uVar2))))
          goto LAB_c0496540;
          iVar3 = *param_2;
        }
        if (param_7 != 2) {
          vfree(*param_2);
          *param_2 = 0;
        }
      }
    }
  }
  else {
    uVar6 = 0xffffffe5;
  }
LAB_c0496552:
  if (param_1 == 0) {
    return uVar6;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0xb8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar11 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar11);
  *piVar4 = *piVar4 + 1;
  return uVar6;
}

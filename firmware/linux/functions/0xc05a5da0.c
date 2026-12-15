// 功能：为 sg 请求构造散射缓冲表：按缓冲大小与设备 max_sectors 计算页数，分配页指针数组并按阶分配物理页，失败时释放已分配页返回错误。
// 名称：sg_build_indirect
// 地址：0xc05a5da0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_build_indirect(ushort *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_38;

  puVar9 = *(undefined4 **)(param_2 + 8);
  uVar4 = puVar9[6];
  if (param_3 < 0) {
    uStack_38 = 0xfffffff2;
  }
  else {
    if (param_3 == 0) {
      uVar5 = 0x200;
    }
    else {
      uVar5 = param_3 + 0x1ffU & 0xfffffe00;
    }
    iVar2 = __kmalloc(uVar4 << 2,0x2088220);
    *(int *)(param_1 + 6) = iVar2;
    if (iVar2 != 0) {
      *(uint *)(param_1 + 2) = uVar4 << 2;
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      uVar6 = DAT_c0822c54;
      if (DAT_c0822c54 != DAT_c0822c50) {
        uVar6 = DAT_c0822c50;
        if (DAT_c0822c50 < 0x1000) {
          DAT_c0822c54 = 0x1000;
          DAT_c0822c50 = DAT_c0822c54;
        }
        else {
          DAT_c0822c54 = DAT_c0822c50;
        }
      }
      uVar10 = 0x2084220;
      if ((*(byte *)(*(int *)*puVar9 + 0xe8) & 4) != 0) {
        uVar10 = 0x2084221;
      }
      iVar2 = capable(0x15);
      if ((iVar2 == 0) || (iVar2 = capable(0x11), iVar2 == 0)) {
        uVar10 = uVar10 | 0x8000;
      }
      iVar2 = 0x20 - LZCOUNT(uVar6 - 1 >> 0xc);
      uVar6 = uVar5;
      if (0 < (int)uVar5) {
        uVar6 = uVar4;
      }
      do {
        uVar14 = 1 << (iVar2 + 0xcU & 0xff);
        uVar12 = uVar5;
        if (0 >= (int)uVar6) {
          uVar8 = (ushort)(0 < (int)uVar6);
LAB_c05a5ef6:
          *(int *)(param_1 + 8) = iVar2;
          *param_1 = uVar8;
          *(uint *)(param_1 + 4) = uVar5;
          if ((int)uVar12 < 1) {
            return 0;
          }
          break;
        }
        uVar11 = 0;
        iVar13 = *(int *)(param_1 + 6);
        while( true ) {
          uVar7 = DAT_c0822c54;
          if ((int)uVar12 <= (int)DAT_c0822c54) {
            uVar7 = uVar12;
          }
          uVar3 = __alloc_pages_nodemask(uVar10 | 0x8000,iVar2,&DAT_c0834478,0);
          uVar12 = uVar12 - uVar14;
          *(undefined4 *)(iVar13 + uVar11 * 4) = uVar3;
          iVar13 = *(int *)(param_1 + 6);
          if (*(int *)(iVar13 + uVar11 * 4) == 0) break;
          uVar11 = uVar11 + 1;
          if ((int)DAT_c0822c54 < (int)uVar14 && DAT_c0822c54 == uVar7) {
            DAT_c0822c50 = uVar14;
            DAT_c0822c54 = uVar14;
          }
          bVar15 = uVar12 == 0;
          uVar7 = uVar12;
          if (0 < (int)uVar12) {
            uVar7 = uVar4 - uVar11;
            bVar15 = uVar4 == uVar11;
          }
          if (bVar15 || (int)uVar7 < 0 != (0 < (int)uVar12 && SBORROW4(uVar4,uVar11))) {
            uVar8 = (ushort)uVar11;
            goto LAB_c05a5ef6;
          }
        }
        uVar12 = 0;
        if (uVar11 != 0) {
          while( true ) {
            iVar1 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            __free_pages(*(undefined4 *)(iVar13 + iVar1),iVar2);
            if (uVar12 == uVar11) break;
            iVar13 = *(int *)(param_1 + 6);
          }
        }
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
    uStack_38 = 0xfffffff4;
  }
  return uStack_38;
}

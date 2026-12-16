// 功能：块 IO 结束位置保护：比较 bio 扇区范围与块设备 inode 的 i_size，越界时截短 bio 长度和末段 bvec，读操作下清零越界页部分并刷新 dcache
// 名称：guard_bio_eod
// 地址：0xc04b0a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void guard_bio_eod(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int extraout_r1;
  uint uVar2;
  int extraout_r2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_18;

  iVar4 = *(int *)(*(int *)(param_2 + 4) + 8);
  iVar5 = *(int *)(iVar4 + 0x34);
  uVar2 = *(uint *)(iVar4 + 0x30) >> 9 | iVar5 << 0x17;
  uVar3 = iVar5 >> 9;
  if (uVar2 != 0 || uVar3 != 0) {
    uVar6 = *(uint *)(param_2 + 0x18);
    uVar7 = *(uint *)(param_2 + 0x1c);
    bVar12 = uVar3 <= uVar7;
    if (uVar7 == uVar3) {
      bVar12 = uVar2 <= uVar6;
    }
    if (!bVar12) {
      uVar11 = *(uint *)(param_2 + 0x20);
      uVar8 = uVar2 - uVar6;
      if (uVar3 - uVar7 == (uint)(uVar2 < uVar6) && uVar8 < uVar11 >> 9) {
        iVar5 = *(int *)(param_2 + 0x58);
        uVar2 = uVar11 + uVar8 * -0x200;
        iVar4 = (uint)*(ushort *)(param_2 + 0x50) * 0xc + -0xc;
        iVar10 = iVar5 + iVar4;
        if (uVar2 <= *(uint *)(iVar10 + 4)) {
          *(uint *)(param_2 + 0x20) = uVar8 * 0x200;
          iVar9 = uVar8 * 0x200 + (*(int *)(iVar10 + 4) - uVar11);
          *(int *)(iVar10 + 4) = iVar9;
          if (param_1 == 0) {
            iVar5 = *(int *)(iVar5 + iVar4);
            uVar3 = iVar9 + *(int *)(iVar10 + 8);
            iVar4 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
            *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
            uStack_18 = param_4;
            if (0x1000 < uVar3 + uVar2) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(2,0xc04b0b02);
              (*pcVar1)();
            }
            if (uVar3 < uVar3 + uVar2) {
              __memzero((iVar5 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar3,uVar2);
            }
            uVar2 = (uint)&uStack_18 & 0xffffe000;
            iVar4 = *(int *)(uVar2 + 0xc);
            iVar10 = *(int *)(iVar4 + 0x468) + -1;
            *(int *)(iVar4 + 0x468) = iVar10;
            if (*(int *)(*(int *)(uVar2 + 0xc) + 0x468) < 0) {
              warn_slowpath_null("include/linux/uaccess.h",0x12);
              iVar4 = extraout_r1;
              iVar10 = extraout_r2;
            }
            flush_dcache_page(iVar5,iVar4,iVar10,uStack_18);
            return;
          }
        }
      }
    }
  }
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 x，使用字符串 "type=%s addr=0x%08x range_mask=0x%x (first=0x…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e6d5e4
// 地址：0x2e6d5e4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e6d5e4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_gp;

  piVar4 = (int *)(unaff_gp + 0x5e74);
  for (iVar5 = 0; iVar5 != *(int *)(unaff_gp + 0x5f14); iVar5 = iVar5 + 1) {
    if (*piVar4 != 0) {
      iVar1 = piVar4[4];
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      else {
        if (iVar1 - 2U < 3) {
          uVar2 = (uint)(byte)"type=%s addr=0x%08x range_mask=0x%x (first=0x%x last=0x%x) is_pa=%d pause=%d\n"
                              [iVar1 + 0x4e];
        }
        else {
          uVar2 = 0;
        }
        if (piVar4[2] == 1) {
          uVar2 = uVar2 | 8;
        }
      }
      iVar3 = piVar4[1];
      iVar1 = piVar4[3];
      switch(iVar5) {
      case 0:
        _bpv0 = 0;
        _bpcid0 = 0;
        bpc0 = uVar2;
        _bpa0 = iVar3;
        _bpam0 = iVar1;
        break;
      case 1:
        _bpv1 = 0;
        _bpcid1 = 0;
        bpc1 = uVar2;
        _bpa1 = iVar3;
        _bpam1 = iVar1;
        break;
      case 2:
        _bpv2 = 0;
        _bpcid2 = 0;
        bpc2 = uVar2;
        _bpa2 = iVar3;
        _bpam2 = iVar1;
        break;
      case 3:
        _bpv3 = 0;
        _bpcid3 = 0;
        bpc3 = uVar2;
        _bpa3 = iVar3;
        _bpam3 = iVar1;
        break;
      case 4:
        _bpv4 = 0;
        _bpcid4 = 0;
        bpc4 = uVar2;
        _bpa4 = iVar3;
        _bpam4 = iVar1;
        break;
      case 5:
        _bpv5 = 0;
        _bpcid5 = 0;
        bpc5 = uVar2;
        _bpa5 = iVar3;
        _bpam5 = iVar1;
        break;
      case 6:
        _bpv6 = 0;
        _bpcid6 = 0;
        bpc6 = uVar2;
        _bpa6 = iVar3;
        _bpam6 = iVar1;
        break;
      case 7:
        _bpv7 = 0;
        _bpcid7 = 0;
        bpc7 = uVar2;
        _bpa7 = iVar3;
        _bpam7 = iVar1;
      }
    }
    piVar4 = piVar4 + 5;
  }
  return;
}

// 功能：解析句柄低 12 位与高两位包标志，按句柄范围和可用状态申请负载缓冲，失败路径记录 noalcbuf。
// 名称：FUN_0010688c
// 地址：0x10688c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010688c(uint param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_1 & 0xfff;
  uVar3 = param_1 >> 0xe;
  if (uVar5 < 0xc) {
    if (uVar3 != 0) {
      if (uVar3 != 1) goto LAB_00106942;
      goto LAB_0010693c;
    }
    uVar4 = (param_1 & 0xff) << 8 | 4;
    if ((param_1 & 0xf80) == 0) {
      uVar3 = 0xfb;
LAB_001068b0:
      if (uVar4 == 0xff) goto LAB_00106942;
    }
    else {
      uVar3 = 0xfb;
LAB_001068f0:
      if ((&DAT_0016aae4)[(uVar5 - 0x80) * 7] != '\x02') goto LAB_001068b0;
      uVar4 = 1;
      uVar3 = 0x3fd;
    }
    if (uVar3 < param_2) goto LAB_00106942;
    uVar4 = uVar4 & 0xff;
    if (2 < uVar4) {
      if (uVar4 == 4) {
        iVar1 = func_0x000bafd8();
        if (iVar1 != 0) {
          return iVar1 + 0x40610000;
        }
        goto LAB_00106942;
      }
LAB_00106912:
      (*_DAT_00161990)(0,0,0);
      goto LAB_00106942;
    }
    if (uVar4 == 0) goto LAB_00106912;
  }
  else {
    if (uVar3 != 1) {
      if ((uVar3 != 0) || ((param_1 & 0xf80) == 0)) goto LAB_00106942;
      uVar3 = 0;
      uVar4 = 0xff;
      if (uVar5 < 0x87) goto LAB_001068f0;
      goto LAB_001068b0;
    }
LAB_0010693c:
    if (0x3fd < param_2) goto LAB_00106942;
  }
  iVar1 = func_0x0008c184();
  if (iVar1 != 0) {
    return iVar1 + 0x40610000;
  }
  func_0x000841b0("noalcbuf\n");
LAB_00106942:
  puVar2 = (undefined1 *)func_0x00081f98(0x1103,0,0x1a,1);
  *puVar2 = 1;
  func_0x000d39c0();
  iVar1 = func_0x0008214c(param_2,1);
  DAT_00162a36 = 1;
  return iVar1;
}

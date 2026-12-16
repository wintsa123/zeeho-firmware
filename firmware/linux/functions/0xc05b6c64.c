// 功能：处理 CDROM 相关 sysctl 写入：通过 proc_dointvec 读取用户值并更新驱动器检测/检查设置。
// 名称：cdrom_sysctl_handler
// 地址：0xc05b6c64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cdrom_sysctl_handler(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;

  uVar6 = proc_dointvec();
  if (param_2 == 0) {
    return uVar6;
  }
  DAT_c084a090 = _DAT_c084a080 != 0;
  DAT_c084a091 = _DAT_c084a084 != 0;
  DAT_c084a092 = _DAT_c084a08c != 0;
  DAT_c0824ea0 = _DAT_c084a07c != 0;
  DAT_c0824ea1 = _DAT_c084a088 != 0;
  mutex_lock(&DAT_c0824e4c);
  cVar5 = DAT_c084a092;
  cVar4 = DAT_c084a090;
  cVar3 = DAT_c0824ea1;
  cVar2 = DAT_c0824ea0;
  puVar1 = DAT_c0824ea4;
  if ((undefined4 **)DAT_c0824ea4 != &DAT_c0824ea4) {
    do {
      piVar9 = puVar1 + -1;
      if (cVar2 == '\0') {
        uVar10 = puVar1[7] & 0x3ffffffe;
        puVar1[7] = puVar1[7] & 0xfffffffe;
        if (cVar4 != '\0') goto LAB_c05b6dba;
LAB_c05b6d34:
        uVar10 = uVar10 & 0x3ffffffd;
        uVar7 = puVar1[7] & 0xc0000000 | uVar10;
        puVar1[7] = uVar7;
      }
      else {
        if ((int)((*(uint *)(*piVar9 + 0x34) & ~puVar1[4]) << 0x1f) < 0) {
          uVar10 = puVar1[7] & 0x3fffffff | 1;
          puVar1[7] = puVar1[7] & 0xc0000000 | uVar10;
        }
        else {
          uVar10 = puVar1[7] & 0x3fffffff;
        }
        if (cVar4 == '\0') goto LAB_c05b6d34;
LAB_c05b6dba:
        if ((int)((*(uint *)(*piVar9 + 0x34) & ~puVar1[4]) << 0x1e) < 0) {
          uVar10 = uVar10 | 2;
          uVar7 = puVar1[7] & 0xc0000000 | uVar10;
          puVar1[7] = uVar7;
        }
        else {
          uVar7 = puVar1[7];
        }
      }
      if (cVar3 == '\0') {
        uVar10 = uVar10 & 0x3ffffff7;
      }
      else if ((int)((*(uint *)(*piVar9 + 0x34) & ~puVar1[4]) << 0x1d) < 0) {
        uVar10 = uVar10 | 8;
      }
      if (cVar5 == '\0') {
        uVar10 = uVar10 & 0x3fffffef;
      }
      else {
        uVar10 = uVar10 | 0x10;
      }
      puVar8 = (undefined4 *)*puVar1;
      puVar1[7] = uVar7 & 0xc0000000 | uVar10;
      puVar1 = puVar8;
    } while ((undefined4 **)puVar8 != &DAT_c0824ea4);
  }
  mutex_unlock(&DAT_c0824e4c);
  return uVar6;
}

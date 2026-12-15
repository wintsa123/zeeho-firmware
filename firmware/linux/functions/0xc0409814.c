// 功能：校准 BogoMIPS：读取 timer 或已知频率，计算 loops_per_jiffy 并打印校准结果
// 名称：calibrate_delay
// 地址：0xc0409814
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0409946) */
/* WARNING: Removing unreachable block (ram,0xc040995a) */
/* WARNING: Removing unreachable block (ram,0xc0409920) */
/* WARNING: Removing unreachable block (ram,0xc0409938) */
/* WARNING: Removing unreachable block (ram,0xc0409936) */
/* WARNING: Removing unreachable block (ram,0xc0409934) */
/* WARNING: Removing unreachable block (ram,0xc0409b92) */
/* WARNING: Removing unreachable block (ram,0xc0409b94) */
/* WARNING: Removing unreachable block (ram,0xc0409bac) */
/* WARNING: Removing unreachable block (ram,0xc040995c) */
/* WARNING: Removing unreachable block (ram,0xc0409960) */
/* WARNING: Removing unreachable block (ram,0xc0409962) */
/* WARNING: Removing unreachable block (ram,0xc0409b20) */
/* WARNING: Removing unreachable block (ram,0xc0409b2e) */
/* WARNING: Removing unreachable block (ram,0xc0409b42) */
/* WARNING: Removing unreachable block (ram,0xc0409b46) */
/* WARNING: Removing unreachable block (ram,0xc0409b4a) */
/* WARNING: Removing unreachable block (ram,0xc0409b58) */
/* WARNING: Removing unreachable block (ram,0xc0409b5a) */
/* WARNING: Removing unreachable block (ram,0xc0409b5c) */
/* WARNING: Removing unreachable block (ram,0xc0409b62) */
/* WARNING: Removing unreachable block (ram,0xc0409b6a) */
/* WARNING: Removing unreachable block (ram,0xc0409b78) */
/* WARNING: Removing unreachable block (ram,0xc0409b7a) */
/* WARNING: Removing unreachable block (ram,0xc0409966) */
/* WARNING: Removing unreachable block (ram,0xc040996a) */
/* WARNING: Removing unreachable block (ram,0xc0409978) */
/* WARNING: Removing unreachable block (ram,0xc0409980) */
/* WARNING: Removing unreachable block (ram,0xc0409994) */
/* WARNING: Removing unreachable block (ram,0xc04099bc) */
/* WARNING: Removing unreachable block (ram,0xc04099c4) */
/* WARNING: Removing unreachable block (ram,0xc04099ce) */
/* WARNING: Removing unreachable block (ram,0xc04099dc) */
/* WARNING: Removing unreachable block (ram,0xc0409bd0) */
/* WARNING: Removing unreachable block (ram,0xc04099e6) */
/* WARNING: Removing unreachable block (ram,0xc04099f4) */
/* WARNING: Removing unreachable block (ram,0xc0409a04) */
/* WARNING: Removing unreachable block (ram,0xc0409a0e) */
/* WARNING: Removing unreachable block (ram,0xc0409a2c) */
/* WARNING: Removing unreachable block (ram,0xc0409a2e) */
/* WARNING: Removing unreachable block (ram,0xc0409a34) */
/* WARNING: Removing unreachable block (ram,0xc0409a36) */
/* WARNING: Removing unreachable block (ram,0xc0409a3c) */
/* WARNING: Removing unreachable block (ram,0xc0409a4a) */
/* WARNING: Removing unreachable block (ram,0xc0409aae) */
/* WARNING: Removing unreachable block (ram,0xc0409a66) */
/* WARNING: Removing unreachable block (ram,0xc0409a86) */
/* WARNING: Removing unreachable block (ram,0xc0409a94) */
/* WARNING: Removing unreachable block (ram,0xc0409a9c) */
/* WARNING: Removing unreachable block (ram,0xc0409a84) */
/* WARNING: Removing unreachable block (ram,0xc0409ae4) */
/* WARNING: Removing unreachable block (ram,0xc0409af8) */
/* WARNING: Removing unreachable block (ram,0xc0409afa) */
/* WARNING: Removing unreachable block (ram,0xc0409afe) */
/* WARNING: Removing unreachable block (ram,0xc0409b04) */
/* WARNING: Removing unreachable block (ram,0xc0409b18) */
/* WARNING: Removing unreachable block (ram,0xc0409b10) */
/* WARNING: Removing unreachable block (ram,0xc0409ac2) */
/* WARNING: Removing unreachable block (ram,0xc0409ad0) */
/* WARNING: Removing unreachable block (ram,0xc0409ad8) */
/* WARNING: Removing unreachable block (ram,0xc0409ade) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void calibrate_delay(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uStack_50;
  uint auStack_4c [10];

  uVar3 = _DAT_c083603c;
  uVar2 = _DAT_c0836034;
  uVar1 = DAT_c0803d6c;
  if (DAT_c0803d6c == 0) {
    if (_DAT_c0836034 == 0) {
      if ((DAT_c0836038 == '\0') && (_DAT_c083603c != 0)) {
        printk(&DAT_c0747c58);
      }
      else {
        uVar3 = calibrate_delay_is_known();
        if (uVar3 == 0) {
          iVar4 = read_current_timer(&uStack_50);
          if (-1 < iVar4) {
            uStack_50 = uVar3;
            read_current_timer(auStack_4c);
            do {
              uStack_50 = auStack_4c[0];
              read_current_timer(auStack_4c);
            } while( true );
          }
          if (DAT_c0836038 == '\0') {
            printk(&DAT_c0747e68);
          }
          do {
          } while( true );
        }
      }
    }
    else {
      uVar3 = _DAT_c0836034;
      if (DAT_c0836038 != '\0') goto LAB_c0409836;
      printk(&DAT_c0747c24);
      uVar3 = uVar2;
    }
  }
  else {
    uVar3 = DAT_c0803d6c;
    if (DAT_c0836038 != '\0') {
LAB_c0409836:
      DAT_c0803d6c = uVar3;
      goto LAB_c0409838;
    }
    printk(&DAT_c0747be4);
    uVar3 = uVar1;
  }
  DAT_c0803d6c = uVar3;
  if (DAT_c0836038 == '\0') {
    __aeabi_uidivmod(uVar3 / 0x32,100,uVar3 * 0x51eb851f);
    printk(&DAT_c0747e88,uVar3 / 5000,extraout_r1,uVar3);
  }
LAB_c0409838:
  DAT_c0836038 = 1;
  DAT_c0803ba8 = uVar3;
  calibration_delay_done();
  return;
}

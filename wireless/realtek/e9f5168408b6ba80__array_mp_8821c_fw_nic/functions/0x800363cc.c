// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8003411c，操作全局量 LAB_801063fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_800363cc
// 地址：0x800363cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801063cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800363cc(char *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;

  uVar3 = 0;
  uVar9 = 1;
  cVar4 = '\0';
  pcVar7 = param_1;
  do {
    if (*pcVar7 == '\0') goto LAB_801063fc;
    cVar4 = cVar4 + '\x01';
    uVar3 = uVar3 + 1 & 0xff;
    if (cVar4 == '\v') {
      uVar9 = uVar9 + 1 & 0xff;
      cVar4 = '\0';
    }
    pcVar7 = pcVar7 + 1;
  } while (uVar3 != 0x37);
  uVar3 = 0x37;
LAB_801063fc:
  bVar1 = 0xe < bRam80202cbf;
  bRam80202cbf = bRam80202cbf + 1;
  if (bVar1) {
    bRam80202cbf = 0;
  }
  iStack_18 = (bRam80202cbf & 0xf) << 4;
  uStack_1c = uVar3 + (1 - uVar9) * 0xb & 0xff;
  iStack_14 = uStack_1c + 1;
  uStack_20 = 0;
  uVar3 = uVar9;
  while( true ) {
    uVar10 = uVar3 - 1;
    uVar3 = uVar10 & 0xff;
    if (uVar9 <= (uStack_20 & 0xff)) break;
    uVar5 = uStack_20 * 0xb & 0xff;
    uStack_30._0_3_ = CONCAT12((byte)uVar10 & 0xf | (byte)iStack_18,(undefined2)uStack_30);
    if (uVar9 - 1 == uStack_20) {
      pcVar7 = (char *)((int)&uStack_30 + 3);
      pcVar6 = param_1 + uVar5;
      pcVar8 = pcVar7 + uStack_1c;
      for (; pcVar7 != pcVar8; pcVar7 = pcVar7 + 1) {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
      }
      uVar2 = (undefined2)iStack_14;
    }
    else {
      pcVar6 = param_1 + uVar5;
      pcVar7 = (char *)((int)&uStack_30 + 3);
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
        pcVar7 = pcVar7 + 1;
      } while (pcVar7 != (char *)((int)&uStack_24 + 2));
      uVar2 = 0xc;
    }
    uStack_24 = CONCAT22(uVar2,(undefined2)uStack_24);
    uStack_30 = uStack_30 & 0xffffff00;
    FUN_8003411c(uStack_30,uStack_2c,uStack_28,uStack_24);
    uStack_20 = uStack_20 + 1;
  }
  return;
}

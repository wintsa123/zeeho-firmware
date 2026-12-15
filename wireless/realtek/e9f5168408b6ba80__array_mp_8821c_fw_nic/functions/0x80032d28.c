// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80039b3c、FUN_80034c68、FUN_80105700，根据条件分支处理，包含循环遍历。
// 名称：FUN_80032d28
// 地址：0x80032d28
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102d28。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032d28(undefined1 *param_1)

{
  uint uVar1;
  undefined1 auStack_28 [2];
  undefined1 uStack_26;
  byte bStack_25;
  undefined2 uStack_1a;
  uint uStack_18;

  (*pcRam802072b4)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  uStack_18 = 0;
  if ((bRam80100fce & 0x80) != 0) {
    for (; uStack_18 < (bRam80100fce & 0xf); uStack_18 = uStack_18 + 1 & 0xff) {
      for (uVar1 = 0; uVar1 < bRam80101050; uVar1 = uVar1 + 1 & 0xff) {
        FUN_80039b3c(0x80202e28,*(undefined4 *)((uStack_18 * 0xc + uVar1 + 0x3f6) * 4 + -0x7ff00000)
                     ,uStack_18,*(undefined1 *)(uStack_18 * 0xc + uVar1 + -0x7fefefc8));
      }
    }
  }
  if ((param_1[2] & 2) != 0) {
    FUN_80034c68();
    FUN_80105700(0,0);
  }
  auStack_28[0] = 0x10;
  uStack_1a = 7;
  uStack_26 = *param_1;
  bStack_25 = cRam802042f5 << 1 | (byte)param_1[2] >> 1 & 1 | bStack_25;
  (*pcRam802072b8)(auStack_28);
  return;
}

// 功能：轮询校准完成状态并计数，达到超时条件时记录延迟并退出。
// 名称：FUN_8003556c
// 地址：0x8003556c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010556c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_8003556c(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 auStack_20 [4];
  uint uStack_18;
  uint uStack_14;

  auStack_20[0] = 0;
  uStack_18 = param_1 & 0xff;
  uStack_14 = param_2 & 0xff;
  iVar2 = FUN_80109ee8(uStack_18,8,uRam8003e4d4,uRam8003e570,30000,auStack_20);
  if (iVar2 == 0) {
    FUN_800364d4(0x8003e9e4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (uStack_14 != 0) {
      uVar1 = FUN_80109d08(0x1b08,uRam8003e45c);
    }
  }
  FUN_80034c04(uStack_18);
  FUN_800364d4(0x8003e9fc,auStack_20[0]);
  return uVar1;
}

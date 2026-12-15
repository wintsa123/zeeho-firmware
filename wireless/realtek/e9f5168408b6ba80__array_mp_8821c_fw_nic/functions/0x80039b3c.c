// 功能：按路径和速率索引写入发射增益 TXAGC，并检查路径是否受支持。
// 名称：FUN_80039b3c
// 地址：0x80039b3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109b3c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80039b3c(uint *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_4 & 0xff;
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    if ((param_3 != 0) || (0x53 < uVar1)) {
      if ((uRam8003e370 & *param_1) == 0) {
        return 0;
      }
      FUN_800364d4(0x8003f1c0,0x8003e008);
      return 0;
    }
    (*pcRam802074d0)((param_4 & 0xfc) + 0x1d00,0xffffffff,param_2);
    if ((uRam8003e370 & *param_1) != 0) {
      FUN_800364d4(0x8003f1e0,0x8003e008,0,uVar1,uVar1 + 0x1d00,param_2);
    }
  }
  else if ((uRam8003e370 & *param_1) != 0) {
    FUN_800364d4(0x8003f19c,0x8003e008);
  }
  return 1;
}

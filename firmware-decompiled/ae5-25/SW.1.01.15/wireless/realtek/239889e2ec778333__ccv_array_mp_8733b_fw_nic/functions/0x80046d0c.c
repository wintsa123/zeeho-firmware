// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_800482ec、FUN_800469c4，根据条件分支处理。
// 名称：FUN_80046d0c
// 地址：0x80046d0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80046d58) */

void FUN_80046d0c(void)

{
  int iVar1;

  sRam80204672 = sRam80204672 + 1;
  if (iRam80204674 != 0) {
    iVar1 = FUN_800482ec(0);
    (*pcRam8020024c)(0x80046d0d,0,100,1,0);
    if (uRam80204678 <= (uint)(iVar1 - iRam8020467c) / 1000) {
      FUN_800469c4();
      iRam8020467c = iVar1;
    }
  }
  return;
}

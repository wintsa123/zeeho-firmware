// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80056a00，根据条件分支处理。
// 名称：FUN_8004dcd4
// 地址：0x8004dcd4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dcd4(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;

  pcVar2 = pcRam80201860;
  if ((char)*pbRam80201838 < '\0') {
    bVar1 = *pbRam80201838;
    *pbRam80201838 = bVar1 & 0x7f | 0x40;
    uStack_18 = *puRam80201864;
    uStack_17 = *puRam80201434;
    uStack_16 = *puRam80201438;
    if (*pcVar2 == '\x05') {
      iVar3 = FUN_80056a00(&uStack_18);
      if (iVar3 != 0) {
        *pbRam80201838 = bVar1 & 0x7f | 0xc0;
        return;
      }
    }
    else {
      *pbRam80201838 = *pbRam80201838 | 0x3f;
    }
    *pbRam80201838 = *pbRam80201838 & 0xbf;
  }
  return;
}

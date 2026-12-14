// 功能：功能未能确认。读取 0x802046e8 的字，比较 v0 与 4，调用 0x8004785c。
// 名称：FUN_80047918
// 地址：0x80047918
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047918(undefined4 param_1)

{
  if ((*pcRam802046e8 == '\x04') || (*pcRam802046e8 == '\t')) {
    (*pcRam8020024c)(0x80047f11,0,*(undefined2 *)(iRam802046e4 + 0x16),1,0);
    if (*(char *)(iRam802046d8 + 1) == '\x03') {
      (*pcRam8020024c)(0x80047f01,0,*(undefined2 *)(iRam802046e4 + 0x22),1,0);
    }
  }
  FUN_8004785c(5,param_1);
  return;
}

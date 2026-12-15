// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004785c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047918
// 地址：0x80047918
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047918(undefined4 param_1)

{
  if ((*pcRam802046d0 == '\x04') || (*pcRam802046d0 == '\t')) {
    (*pcRam8020024c)(0x80047f11,0,*(undefined2 *)(iRam802046cc + 0x16),1,0);
    if (*(char *)(iRam802046c0 + 1) == '\x03') {
      (*pcRam8020024c)(0x80047f01,0,*(undefined2 *)(iRam802046cc + 0x22),1,0);
    }
  }
  FUN_8004785c(5,param_1);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043ac0、FUN_8004fb84，根据条件分支处理。
// 名称：FUN_8004fc50
// 地址：0x8004fc50
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fc50(void)

{
  undefined4 uVar1;

  if ((((bRam802051b6 & 1) != 0) && (cRam80206ba5 != '\x04')) && (cRam80206ba6 != '\x02')) {
    if ((bRam802051b6 & 2) == 0) {
      (*pcRam80200450)();
      uVar1 = 0xc;
      if (cRam80206ba6 != '\b') {
        if (cRam80206ba6 != '\0') {
          return;
        }
        uVar1 = 4;
      }
      FUN_80043ac0(uVar1,0,0);
    }
    else {
      FUN_8004fb84();
    }
  }
  return;
}

// 功能：检查启用位及两处状态，按位 1 选择直接处理或全 0xff 通知，再将状态 12 与 4 分别映射到 8 与 0。
// 名称：FUN_8004fcb0
// 地址：0x8004fcb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fcb0(void)

{
  undefined4 uVar1;

  if ((((bRam802051b6 & 1) != 0) && (cRam80206ba5 != '\x04')) && (cRam80206ba6 != '\x02')) {
    if ((bRam802051b6 & 2) == 0) {
      (*pcRam80200214)(0xff,0xff,0xff);
      FUN_8004fbb4();
      if (cRam80206ba6 == '\f') {
        uVar1 = 8;
      }
      else {
        if (cRam80206ba6 != '\x04') {
          return;
        }
        uVar1 = 0;
      }
      FUN_80043ac0(uVar1,0,0);
    }
    else {
      FUN_8004fb84();
    }
  }
  return;
}

// 功能：检查启用位及两处状态，按位 1 选择直接处理或全 0xff 通知，再将状态 12 与 4 分别映射到 8 与 0。
// 名称：FUN_8004fcd0
// 地址：0x8004fcd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fcd0(void)

{
  undefined4 uVar1;

  if ((((bRam802051ce & 1) != 0) && (cRam80206bbd != '\x04')) && (cRam80206bbe != '\x02')) {
    if ((bRam802051ce & 2) == 0) {
      (*pcRam80200214)(0xff,0xff,0xff);
      FUN_8004fbd4();
      if (cRam80206bbe == '\f') {
        uVar1 = 8;
      }
      else {
        if (cRam80206bbe != '\x04') {
          return;
        }
        uVar1 = 0;
      }
      FUN_80043ac0(uVar1,0,0);
    }
    else {
      FUN_8004fba4();
    }
  }
  return;
}

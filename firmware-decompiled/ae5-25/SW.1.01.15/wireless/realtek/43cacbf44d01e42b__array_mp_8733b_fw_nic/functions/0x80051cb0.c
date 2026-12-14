// 功能：功能未能确认。比较 a1 与 56，运算见 0x80051cb2 and a0,v1。
// 名称：FUN_80051cb0
// 地址：0x80051cb0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

char FUN_80051cb0(uint param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;

  iVar2 = (param_1 & 0xff) * 0x30;
  cVar3 = *(char *)(iVar2 + -0x7fdf89fa);
  cVar1 = *(char *)(iVar2 + -0x7fdf89ff);
  if (param_2 < 0x38) {
    if (0x23 < param_2) {
      return cVar3 + -2;
    }
    cVar3 = cVar1;
    if (0x14 < param_2) {
      cVar3 = cVar1 + '\x02';
    }
  }
  return cVar3;
}

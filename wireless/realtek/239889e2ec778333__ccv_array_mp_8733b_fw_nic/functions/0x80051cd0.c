// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fdf89e2、0x7fdf89e7，返回处理结果。
// 名称：FUN_80051cd0
// 地址：0x80051cd0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

char FUN_80051cd0(uint param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;

  iVar2 = (param_1 & 0xff) * 0x30;
  cVar3 = *(char *)(iVar2 + -0x7fdf89e2);
  cVar1 = *(char *)(iVar2 + -0x7fdf89e7);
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

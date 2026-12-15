// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_80051d30，操作全局量 LAB_80051dea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80051d80
// 地址：0x80051d80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80051e78) */
/* WARNING: Removing unreachable block (ram,0x80051e8c) */
/* WARNING: Removing unreachable block (ram,0x80051e58) */
/* WARNING: Removing unreachable block (ram,0x80051e60) */
/* WARNING: Removing unreachable block (ram,0x80051e98) */

uint FUN_80051d80(uint param_1,char param_2,uint param_3,char param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;

  iVar1 = (param_3 & 0xff) * 0x30;
  param_1 = param_1 & 0x7f;
  if (param_2 == '\x01') {
    if (param_1 < 0xc) {
      iVar2 = -0x7fdfc374;
LAB_80051dea:
      uVar3 = FUN_80051d30(*(undefined1 *)(iVar2 + param_1));
      *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
      return uVar3;
    }
    if (param_4 == '\0') {
      uVar3 = param_1 - 0xc & 0xff;
      iVar2 = -0x7fdfc254;
    }
    else {
      if (param_1 < 0x2c) {
        return 0xff;
      }
      uVar3 = param_1 - 0x2c & 0xff;
      iVar2 = -0x7fdfc260;
    }
  }
  else {
    if (param_1 < 0xc) {
      iVar2 = -0x7fdfc368;
      goto LAB_80051dea;
    }
    if (param_4 == '\0') {
      uVar3 = param_1 - 0xc & 0xff;
      iVar2 = -0x7fdfc240;
    }
    else {
      if (param_1 < 0x2c) {
        return 0xff;
      }
      uVar3 = param_1 - 0x2c & 0xff;
      iVar2 = -0x7fdfc24c;
    }
  }
  cVar4 = *(char *)(iVar2 + uVar3);
  if ((cVar4 == ',') && (cVar4 = ',', param_4 == '\0')) {
    cVar4 = '\f';
  }
  uVar3 = FUN_80051d30(cVar4);
  if (uVar3 == 0xff) {
    *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
    return 0xff;
  }
  return uVar3 & 0xff;
}

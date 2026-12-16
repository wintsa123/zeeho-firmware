// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047108
// 地址：0x80047108
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80047136) */

void FUN_80047108(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0xff;
  if (((param_1 < 2) && (uVar2 = *(uint *)(param_1 * 4 + -0x7fdfb794), uVar2 != 0)) &&
     (uVar2 != param_2)) {
    uVar3 = -uVar2;
    if (param_2 <= uVar2) {
      uVar3 = ~uVar2;
    }
    uVar2 = (param_2 + uVar3) / 1000;
    iVar1 = iRam802046dc + (param_1 + 0x18) * 2;
    if (*(ushort *)(iVar1 + 4) < uVar2) {
      if (uVar2 < 0xffff) {
        *(short *)(iVar1 + 4) = (short)uVar2;
        return;
      }
      *(undefined2 *)(iVar1 + 4) = 0xffff;
    }
  }
  return;
}

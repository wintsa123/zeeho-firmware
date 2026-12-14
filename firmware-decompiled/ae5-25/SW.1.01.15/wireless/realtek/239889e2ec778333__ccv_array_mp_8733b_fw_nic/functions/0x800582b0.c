// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8005835a，根据条件分支处理，读写参数对象字段，使用常量 0x7fdf9419、0x7fdf9415、0x7fdf9418。
// 名称：FUN_800582b0
// 地址：0x800582b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800582b0(char param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = bRam80206bdc >> 1 & 0xf;
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9419);
  bVar3 = bVar1 & 7;
  if (bVar3 != 1) {
    if (((bVar1 & 7) == 0) || (bVar3 == 2)) {
      iVar2 = uVar4 * 0xc;
      bVar1 = *(byte *)(iVar2 + -0x7fdf9419) >> 5;
      if ((bVar1 & 1) == 0) {
        *(byte *)(iVar2 + -0x7fdf9415) = *(byte *)(iVar2 + -0x7fdf9415) & 0xf1;
        (*pcRam8020024c)(uRam80200720,0,param_1,1,bVar1 & 1);
        return;
      }
      bVar1 = *(byte *)(iVar2 + -0x7fdf9418);
      goto LAB_8005835a;
    }
    if (bVar3 != 3) {
      return;
    }
  }
  bVar1 = *(byte *)(uVar4 * 0xc + -0x7fdf9418);
LAB_8005835a:
  uRam80206be0 = 2;
  (*pcRam80200714)(param_1 + (bVar1 >> 4));
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051b0c、FUN_80051c54、FUN_80051c18、FUN_800528f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80052954
// 地址：0x80052954
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052954(uint param_1,uint param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;

  param_1 = param_1 & 0xff;
  bVar1 = *(byte *)(param_1 * 0x28 + iRam802018c0);
  bVar3 = FUN_80051b0c(param_1);
  uVar5 = FUN_80051c54(param_1,param_2 & 0xff);
  if (uVar5 != 0xff) {
    iVar2 = param_1 * 0x30;
    *(char *)(iVar2 + -0x7fdf89fe) = (char)uVar5;
    if (uVar5 < 0xc) {
      *(byte *)(iVar2 + -0x7fdf89f9) = *(byte *)(iVar2 + -0x7fdf89f9) & 0xf3;
      param_4 = 0;
    }
    else {
      *(byte *)(iVar2 + -0x7fdf89f9) = *(byte *)(iVar2 + -0x7fdf89f9) & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if (*(byte *)(iVar2 + -0x7fdf89fd) != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89d4) = 0;
      }
      *(byte *)(iVar2 + -0x7fdf89f4) = *(byte *)(iVar2 + -0x7fdf89f4) & 0x7f;
      FUN_80051c18(param_1,uVar5);
      FUN_800528f0(param_1,uVar5,param_4,0);
      bVar4 = 0;
      bVar6 = 0;
    }
    else {
      *(byte *)(iVar2 + -0x7fdf89f4) = *(byte *)(iVar2 + -0x7fdf89f4) | 0x80;
      FUN_800528f0(param_1,uVar5,param_4,5);
      *(undefined1 *)(iVar2 + -0x7fdf89f0) = *(undefined1 *)((param_2 & 0x7f) + 0x80203d30);
      if (*(byte *)(iVar2 + -0x7fdf89ef) < *(byte *)(iVar2 + -0x7fdf89f0)) {
        *(byte *)(iVar2 + -0x7fdf89f0) = *(byte *)(iVar2 + -0x7fdf89ef);
      }
      bVar4 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + iRam802018f4) = (char)uVar5;
    *(byte *)(iVar2 + iRam802018ec) = param_4 * '\b' + (bVar3 & 7) | bVar4;
    *(byte *)(iVar2 + iRam802018c0) = bVar1 & 0xfc | bVar6;
  }
  return;
}

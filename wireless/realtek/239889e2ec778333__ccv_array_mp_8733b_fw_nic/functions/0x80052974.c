// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051b2c、FUN_80051c74、FUN_80051c38、FUN_80052910，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80052974
// 地址：0x80052974
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052974(uint param_1,uint param_2,char param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;

  param_1 = param_1 & 0xff;
  bVar1 = *(byte *)(param_1 * 0x28 + iRam802018c8);
  bVar3 = FUN_80051b2c(param_1);
  uVar5 = FUN_80051c74(param_1,param_2 & 0xff);
  if (uVar5 != 0xff) {
    iVar2 = param_1 * 0x30;
    *(char *)(iVar2 + -0x7fdf89e6) = (char)uVar5;
    if (uVar5 < 0xc) {
      *(byte *)(iVar2 + -0x7fdf89e1) = *(byte *)(iVar2 + -0x7fdf89e1) & 0xf3;
      param_4 = 0;
    }
    else {
      *(byte *)(iVar2 + -0x7fdf89e1) = *(byte *)(iVar2 + -0x7fdf89e1) & 0xf3 | (param_4 & 3) << 2;
    }
    if (param_3 == '\0') {
      if (*(byte *)(iVar2 + -0x7fdf89e5) != uVar5) {
        *(undefined2 *)(iVar2 + -0x7fdf89bc) = 0;
      }
      *(byte *)(iVar2 + -0x7fdf89dc) = *(byte *)(iVar2 + -0x7fdf89dc) & 0x7f;
      FUN_80051c38(param_1,uVar5);
      FUN_80052910(param_1,uVar5,param_4,0);
      bVar4 = 0;
      bVar6 = 0;
    }
    else {
      *(byte *)(iVar2 + -0x7fdf89dc) = *(byte *)(iVar2 + -0x7fdf89dc) | 0x80;
      FUN_80052910(param_1,uVar5,param_4,5);
      *(undefined1 *)(iVar2 + -0x7fdf89d8) = *(undefined1 *)((param_2 & 0x7f) + 0x80203d4c);
      if (*(byte *)(iVar2 + -0x7fdf89d7) < *(byte *)(iVar2 + -0x7fdf89d8)) {
        *(byte *)(iVar2 + -0x7fdf89d8) = *(byte *)(iVar2 + -0x7fdf89d7);
      }
      bVar4 = 0x40;
      bVar6 = 1;
    }
    iVar2 = param_1 * 0x28;
    *(char *)(iVar2 + iRam802018fc) = (char)uVar5;
    *(byte *)(iVar2 + iRam802018f4) = param_4 * '\b' + (bVar3 & 7) | bVar4;
    *(byte *)(iVar2 + iRam802018c8) = bVar1 & 0xfc | bVar6;
  }
  return;
}

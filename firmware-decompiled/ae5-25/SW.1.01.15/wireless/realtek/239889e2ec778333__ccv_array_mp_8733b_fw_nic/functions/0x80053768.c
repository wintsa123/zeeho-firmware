// 功能：按速率试探成功或失败处理候选索引与带宽，更新试探记录。
// 名称：FUN_80053768
// 地址：0x80053768
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053768(uint param_1,char param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  param_1 = param_1 & 0xff;
  iVar3 = param_1 * 0x30;
  uVar5 = FUN_80051b10(param_1);
  uVar6 = FUN_80051b2c(param_1);
  uVar6 = (int)(uVar6 & 0x18) >> 3;
  if (param_2 == '\x01') {
    if ((uRam80207240 & 0x1000) != 0) {
      FUN_8005064c(0x802024b0);
    }
    *(byte *)(iVar3 + -0x7fdf89dd) = *(byte *)(iVar3 + -0x7fdf89dd) & 0xf0;
    FUN_80052974(param_1,uVar5,0,uVar6);
    bVar1 = *(byte *)(iVar3 + -0x7fdf89dc);
    cVar4 = '\x19';
  }
  else {
    if ((uRam80207240 & 0x1000) != 0) {
      FUN_8005064c(0x802024bc);
    }
    *(byte *)(iVar3 + -0x7fdf89dd) =
         *(byte *)(iVar3 + -0x7fdf89dd) & 0xf0 | (*(byte *)(iVar3 + -0x7fdf89dd) & 0xf) + 1 & 0xf;
    if ((*(byte *)(iVar3 + -0x7fdf89dc) & 0x18) != 0) {
      if ((uRam80207240 & 0x1000) != 0) {
        FUN_8005064c(0x802024c4,*(byte *)(iVar3 + -0x7fdf89dc) >> 3 & 3);
      }
      uVar7 = *(byte *)(iVar3 + -0x7fdf89dc) >> 5 & 3;
      iVar8 = iVar3 + -0x7fdf89e8 + uVar7;
      uVar2 = *(undefined1 *)(iVar8 + 4);
      *(byte *)(iVar3 + -0x7fdf89dc) =
           *(byte *)(iVar3 + -0x7fdf89dc) & 0x9f | (byte)((uVar7 + 1 & 3) << 5);
      *(byte *)(iVar3 + -0x7fdf89dc) =
           *(byte *)(iVar3 + -0x7fdf89dc) & 0xe7 |
           ((*(byte *)(iVar3 + -0x7fdf89dc) >> 3 & 3) + 3 & 3) << 3;
      uVar7 = (uint)*(byte *)(iVar8 + 0x26);
      if ((uVar7 != 0xff) && (uVar6 = uVar7, (uRam80207240 & 0x1000) != 0)) {
        FUN_8005064c(0x802024d4,uVar7);
      }
      if ((uRam80207240 & 0x1000) != 0) {
        FUN_8005064c(0x802024e0,uVar2);
      }
      FUN_80052974(param_1,uVar2,1,uVar6);
      return;
    }
    FUN_800536e4(param_1);
    bVar1 = *(byte *)(iVar3 + -0x7fdf89dc);
    cVar4 = 'a';
  }
  *(byte *)(iVar3 + -0x7fdf89dc) = -cVar4 & bVar1;
  return;
}

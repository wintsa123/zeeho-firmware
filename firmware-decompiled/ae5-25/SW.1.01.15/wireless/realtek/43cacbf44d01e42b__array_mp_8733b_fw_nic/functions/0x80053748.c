// 功能：按速率试探成功或失败处理候选索引与带宽，更新试探记录。
// 名称：FUN_80053748
// 地址：0x80053748
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80053748(uint param_1,char param_2)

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
  uVar5 = FUN_80051af0(param_1);
  uVar6 = FUN_80051b0c(param_1);
  uVar6 = (int)(uVar6 & 0x18) >> 3;
  if (param_2 == '\x01') {
    if ((uRam80207228 & 0x1000) != 0) {
      FUN_8005062c(0x80202494);
    }
    *(byte *)(iVar3 + -0x7fdf89f5) = *(byte *)(iVar3 + -0x7fdf89f5) & 0xf0;
    FUN_80052954(param_1,uVar5,0,uVar6);
    bVar1 = *(byte *)(iVar3 + -0x7fdf89f4);
    cVar4 = '\x19';
  }
  else {
    if ((uRam80207228 & 0x1000) != 0) {
      FUN_8005062c(0x802024a0);
    }
    *(byte *)(iVar3 + -0x7fdf89f5) =
         *(byte *)(iVar3 + -0x7fdf89f5) & 0xf0 | (*(byte *)(iVar3 + -0x7fdf89f5) & 0xf) + 1 & 0xf;
    if ((*(byte *)(iVar3 + -0x7fdf89f4) & 0x18) != 0) {
      if ((uRam80207228 & 0x1000) != 0) {
        FUN_8005062c(0x802024a8,*(byte *)(iVar3 + -0x7fdf89f4) >> 3 & 3);
      }
      uVar7 = *(byte *)(iVar3 + -0x7fdf89f4) >> 5 & 3;
      iVar8 = iVar3 + -0x7fdf8a00 + uVar7;
      uVar2 = *(undefined1 *)(iVar8 + 4);
      *(byte *)(iVar3 + -0x7fdf89f4) =
           *(byte *)(iVar3 + -0x7fdf89f4) & 0x9f | (byte)((uVar7 + 1 & 3) << 5);
      *(byte *)(iVar3 + -0x7fdf89f4) =
           *(byte *)(iVar3 + -0x7fdf89f4) & 0xe7 |
           ((*(byte *)(iVar3 + -0x7fdf89f4) >> 3 & 3) + 3 & 3) << 3;
      uVar7 = (uint)*(byte *)(iVar8 + 0x26);
      if ((uVar7 != 0xff) && (uVar6 = uVar7, (uRam80207228 & 0x1000) != 0)) {
        FUN_8005062c(0x802024b8,uVar7);
      }
      if ((uRam80207228 & 0x1000) != 0) {
        FUN_8005062c(0x802024c4,uVar2);
      }
      FUN_80052954(param_1,uVar2,1,uVar6);
      return;
    }
    FUN_800536c4(param_1);
    bVar1 = *(byte *)(iVar3 + -0x7fdf89f4);
    cVar4 = 'a';
  }
  *(byte *)(iVar3 + -0x7fdf89f4) = -cVar4 & bVar1;
  return;
}

// 功能：按速率试探成功或失败处理候选索引与带宽，更新试探记录。
// 名称：FUN_80038bd4
// 地址：0x80038bd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80108bd4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80038bd4(uint param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;

  param_1 = param_1 & 0xff;
  iVar2 = param_1 * 0x52;
  uVar1 = *(undefined1 *)(param_1 * 0x20 + iRam8003e590);
  if ((*(byte *)(iVar2 + -0x7fdffd72) & 0x40) != 0) {
    uVar5 = (int)(*(byte *)(param_1 * 0x20 + iRam8003e58c) & 0x18) >> 3;
    if (param_2 == '\x01') {
      if ((uRam80202e28 & 0x200) != 0) {
        FUN_800364d4(0x8003f054);
      }
      *(byte *)(iVar2 + -0x7fdffd75) = *(byte *)(iVar2 + -0x7fdffd75) & 0xf0;
      FUN_80037c00(param_1,uVar1,0,uVar5);
      *(byte *)(iVar2 + -0x7fdffd72) = *(byte *)(iVar2 + -0x7fdffd72) & 0xe7;
    }
    else {
      if ((uRam80202e28 & 0x200) != 0) {
        FUN_800364d4(0x8003f060);
      }
      bVar4 = *(byte *)(iVar2 + -0x7fdffd72) >> 3 & 3;
      *(byte *)(iVar2 + -0x7fdffd75) =
           *(byte *)(iVar2 + -0x7fdffd75) & 0xf0 | (*(byte *)(iVar2 + -0x7fdffd75) & 0xf) + 1 & 0xf;
      if ((bVar4 + 3 & 3) < 2) {
        if ((uRam80202e28 & 0x200) != 0) {
          FUN_800364d4(0x8003f068,bVar4);
        }
        bVar4 = *(byte *)(iVar2 + -0x7fdffd72) >> 3 & 3;
        uVar3 = (uint)(byte)(bVar4 - 1);
        uVar1 = *(undefined1 *)(iVar2 + uVar3 + -0x7fdffd93);
        *(byte *)(iVar2 + -0x7fdffd72) =
             *(byte *)(iVar2 + -0x7fdffd72) & 0xe7 | (bVar4 + 3 & 3) << 3;
        uVar3 = (uint)*(byte *)(param_1 * 8 + uVar3 + -0x7fdf80c2);
        if (uVar3 != 0xff) {
          *(byte *)(iVar2 + -0x7fdffd73) =
               *(byte *)(iVar2 + -0x7fdffd73) & 0xf3 | (byte)((uVar3 & 3) << 2);
          uVar5 = uVar3;
        }
        if ((uRam80202e28 & 0x200) != 0) {
          FUN_800364d4(0x8003f074,uVar5,uVar1);
        }
        FUN_80037c00(param_1,uVar1,1,uVar5);
      }
      else {
        FUN_800380d4(param_1);
      }
    }
  }
  return;
}

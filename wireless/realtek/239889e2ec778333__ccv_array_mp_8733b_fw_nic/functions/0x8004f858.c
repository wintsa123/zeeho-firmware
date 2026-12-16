// 功能：按输入编号从九项跳表选择打包方式，合并标志及选定字段后向 0x80200520 提交栈上记录。
// 名称：FUN_8004f858
// 地址：0x8004f858
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f858(undefined1 param_1)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [2];
  undefined1 uStack_1e;
  byte bStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  byte abStack_17 [5];
  undefined2 uStack_12;

  auStack_20[0] = 9;
  uStack_12 = 7;
  uStack_1e = param_1;
  switch(param_1) {
  case 0:
    bVar1 = *pbRam802008e0;
    bStack_1d = bVar1 & 0x20;
    if ((bVar1 & 0x20) != 0) {
      if ((bVar1 & 0x40) == 0) {
        if ((*pcRam80201c7c == '\0') && (*pcRam80201c80 == '\0')) {
          bStack_1d = 0;
        }
        else {
          bStack_1d = 1;
        }
      }
      else {
        bStack_1d = 1;
      }
    }
    uStack_1c = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    uStack_18 = 0;
    break;
  default:
    bStack_1d = *(byte *)(iRam802008dc + 2);
    uStack_1c = *(undefined1 *)(iRam802008dc + 3);
    uStack_1b = *(undefined1 *)(iRam802008dc + 4);
    uStack_1a = *(undefined1 *)(iRam802008dc + 5);
    uStack_19 = *(undefined1 *)(iRam802008dc + 6);
    uStack_18 = *(undefined1 *)(iRam802008dc + 7);
    *pbRam802008e0 = *pbRam802008e0 & 0xdf | (bStack_1d & 1) << 5;
    *pbRam802008e0 = *pbRam802008e0 & 0xbf | (bStack_1d & 1) << 6;
    break;
  case 4:
    bStack_1d = (byte)*puRam802008ec;
    uStack_1c = (undefined1)((uint)*puRam802008ec >> 8);
    uStack_1b = (undefined1)*(undefined2 *)((int)puRam802008ec + 2);
    uStack_1a = *(undefined1 *)((int)puRam802008ec + 3);
    uStack_19 = 0;
    uStack_18 = 0;
    break;
  case 5:
    pbVar2 = &bStack_1d;
    uVar3 = 5;
    iVar4 = iRam802008e4;
    goto LAB_8004f946;
  case 7:
    iVar4 = -0x7fdf8f38;
    goto LAB_8004f92c;
  case 8:
    iVar4 = -0x7fdf8f2e;
LAB_8004f92c:
    uStack_12 = 0xb;
    (*pcRam80200178)(&bStack_1d,iVar4,6);
    pbVar2 = abStack_17;
    uVar3 = 4;
    iVar4 = iVar4 + 6;
LAB_8004f946:
    (*pcRam80200178)(pbVar2,iVar4,uVar3);
  }
  (*pcRam80200520)(auStack_20);
  return;
}

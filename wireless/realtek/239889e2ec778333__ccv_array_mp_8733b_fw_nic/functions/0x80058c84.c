// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_8004940c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80058c84
// 地址：0x80058c84
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058c84(void)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  byte bStack_34;
  uint uStack_18;

  uStack_18 = bRam80206bdc >> 1 & 0xf;
  if (cRam80206be0 != '\x03') {
    func_0x80017660(&uStack_48,0,0x2c);
    uStack_38 = *(undefined2 *)(uStack_18 * 0xc + -0x7fdf9414);
    uStack_36 = 1;
    uStack_35 = 0xff;
    uStack_48 = 0x8005927d;
    uStack_44 = 0x8004ba2d;
    bStack_34 = *(byte *)(uStack_18 * 0xc + -0x7fdf9418) & 0xf;
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      auStack_68[uVar3] = *(undefined1 *)((int)&uStack_38 + uVar3);
    }
    uVar2 = FUN_8004940c(0x8005927d,0x8004ba2d,uStack_40,uStack_3c);
    iVar1 = uStack_18 * 0xc;
    *(undefined1 *)(iVar1 + -0x7fdf9412) = uVar2;
    if (*(char *)(iVar1 + -0x7fdf9412) != '\0') {
      *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) | 1;
    }
    iVar1 = uStack_18 * 0xc;
    *(byte *)(iVar1 + -0x7fdf9415) =
         *(byte *)(iVar1 + -0x7fdf9415) & 0xf1 |
         ((*(byte *)(iVar1 + -0x7fdf9415) >> 1 & 7) + 1 & 7) << 1;
    if (cRam80206be0 == '\0') {
      (*pcRam80200714)(*(byte *)(iVar1 + -0x7fdf9418) >> 4);
    }
    cRam80206be0 = '\x01';
  }
  return;
}

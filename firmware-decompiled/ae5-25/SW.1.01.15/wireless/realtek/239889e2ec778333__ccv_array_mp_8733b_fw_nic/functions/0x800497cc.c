// 功能：复制索引指定的 0x2c 字节记录，用记录值乘 1000 或缺省值 5000 判断是否到期，并按结果调用处理及收尾例程。
// 名称：FUN_800497cc
// 地址：0x800497cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800497cc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [40];
  ushort uStack_10;
  char cStack_e;

  func_0x80017730(auStack_38,(uint)bRam80204878 * 0x2c + -0x7fdfaef4,0x2c);
  iVar1 = (*pcRam802004d4)();
  if (iVar1 == 0) {
    if (uStack_10 == 0) {
      uVar3 = 5000;
    }
    else {
      uVar3 = (uint)uStack_10 * 1000;
    }
    uVar2 = FUN_800496c0(auStack_38);
    if (uVar2 < uVar3) {
      return;
    }
    FUN_800497bc();
  }
  else {
    if (cStack_e != '\0') {
      return;
    }
    FUN_80049694();
  }
  FUN_800495f4();
  return;
}

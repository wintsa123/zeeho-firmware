// 功能：设置光盘块长度：构造 MODE SENSE/SELECT 命令（读写块长度页），通过 sr_do_ioctl 查询或修改当前块长度，并检查返回值。
// 名称：sr_set_blocklength
// 地址：0xc05a4a58
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_set_blocklength(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 auStack_44 [2];
  undefined1 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_20;

  if (*(int *)(param_1 + 0xc) == 3) {
    if ((int)param_2 < 0x801) {
      uVar3 = 0x83;
    }
    else {
      uVar3 = 0x81;
    }
  }
  else {
    uVar3 = 0;
  }
  iVar1 = __kmalloc(0x200,0x24000c1);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    __memzero(auStack_44,0x2c);
    uStack_40 = 0xc;
    auStack_44[0] = 0x1015;
    __memzero(iVar1,0xc);
    *(ushort *)(iVar1 + 10) = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    *(undefined1 *)(iVar1 + 3) = 8;
    *(undefined1 *)(iVar1 + 4) = uVar3;
    uStack_34 = 0xc;
    uStack_28 = 1;
    uStack_20 = 3000;
    iStack_38 = iVar1;
    iVar2 = sr_do_ioctl(param_1,auStack_44);
    if (iVar2 == 0) {
      *(uint *)(*(int *)(param_1 + 8) + 0x5c) = param_2;
    }
    kfree(iVar1);
  }
  return iVar2;
}

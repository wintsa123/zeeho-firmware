// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff00、0x1000，返回处理结果。
// 名称：FUN_800483d0
// 地址：0x800483d0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800483d0(uint param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;

  uStack_18 = uRam802012dc;
  uStack_14 = uRam802012e0;
  uStack_10 = uRam802012e4;
  uStack_c = uRam802012d0;
  uStack_8 = uRam802012d4;
  uStack_4 = uRam802012d8;
  iVar3 = (param_1 & 0xff) * 2;
  uVar2 = *(ushort *)((int)&uStack_18 + iVar3);
  if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
    bVar1 = *(byte *)((uint)*(ushort *)((int)&uStack_18 + (param_1 & 0xff) * 2) + iRam80201410);
  }
  else {
    bVar1 = *(byte *)((uint)uVar2 + iRam80201414);
  }
  return ((uint)*(ushort *)((int)&uStack_c + iVar3) << (param_2 & 0x1f) & (uint)bVar1) != 0;
}

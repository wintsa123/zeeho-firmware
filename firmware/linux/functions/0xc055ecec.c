// 功能：设置旧式 8 位屏幕翻译表：console_lock 下从用户态读取 256 字节表并更新控制台翻译映射。
// 名称：con_set_trans_old
// 地址：0xc055ecec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_set_trans_old(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte extraout_r2;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_r3;
  ushort *puVar5;
  undefined1 auStack_98 [128];

  uVar4 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
  uVar2 = param_1 + 0x100;
  uVar3 = uVar2;
  if (param_1 < 0xffffff00) {
    uVar3 = (uVar2 - uVar4) - 1;
  }
  if (param_1 < 0xffffff00 && uVar2 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    console_lock(param_1,param_2,uVar3);
    puVar5 = (ushort *)&UNK_c081e266;
    do {
      __get_user_1(param_1,*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8) + -1);
      param_1 = extraout_r3 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = extraout_r2 | 0xf000;
    } while (puVar5 != (ushort *)&UNK_c081e466);
    update_user_maps();
    console_unlock();
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}

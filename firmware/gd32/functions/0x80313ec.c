// 功能：标志 0x20006e09 置位时注册延迟 80 的定时器 14 并清标志，否则根据当前状态直接更新索引 4 和 0。
// 名称：FUN_080313ec
// 地址：0x80313ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080313ec(void)

{
  undefined4 in_r3;

  FUN_080311dc();
  if (DAT_20006e09 == '\x01') {
    FUN_080188c0(0xe,0x50,&LAB_080313cc_1,1,in_r3);
    DAT_20006e09 = '\0';
  }
  else {
    if (1 < (byte)(DAT_20000074 - 2)) {
      FUN_0802ef24(4,1);
      FUN_0802ee84(1);
    }
    if ((DAT_20000074 & 0xfd) != 1) {
      FUN_0802ef24(0,1);
      FUN_0802ee84(1);
    }
  }
  return;
}

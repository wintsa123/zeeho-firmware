// 功能：向系统控制寄存器提交复位请求，同步后在 0x8048fc0 自循环，当前路径不返回。
// 名称：FUN_08048fa4
// 地址：0x8048fa4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048fa4(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(1);
  }
  DataSynchronizationBarrier(0xf);
  *(uint *)(DAT_08048fc4 + 0xc) = DAT_08048fc8 | *(uint *)(DAT_08048fc4 + 0xc) & 0x700;
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

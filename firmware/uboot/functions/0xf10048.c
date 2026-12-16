// 功能：处理 crc32 命令，检查参数数量后指定 CRC32 名称，交给通用校验分派器。
// 名称：FUN_00f10048
// 地址：0xf10048
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f10048(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;

  if ((int)argc < 3) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00f0aea8(DAT_00f10090,0,cmd,flag,argc - 1,argv + 4);
  }
  return iVar1;
}

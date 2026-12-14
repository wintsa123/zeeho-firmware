// 功能：处理 fatappend 命令，核对参数数目后将追加标志置一，转到 FAT 文件写入共用入口。
// 名称：FUN_00f0f8b4
// 地址：0xf0f8b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f8b4(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;

  if ((int)argc < 5) {
    iVar1 = FUN_00f0a4dc();
    return iVar1;
  }
  iVar1 = FUN_00f0f77c(cmd,argc,argv,1);
  return iVar1;
}

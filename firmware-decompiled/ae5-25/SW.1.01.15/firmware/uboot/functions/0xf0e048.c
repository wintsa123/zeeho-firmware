// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f577c8、FUN_00f0db90，使用字符串 "serial#:so,"，并访问全局量 DAT_00f727e8，返回处理结果。
// 名称：FUN_00f0e048
// 地址：0xf0e048
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0e048(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00f577c8(&DAT_00f727e8,&LAB_00f0e038,param_3,param_4,param_4);
  FUN_00f0db90("serial#:so,",FUN_00f0e138);
  FUN_00f0db90(param_2,FUN_00f0e138);
  return 0;
}

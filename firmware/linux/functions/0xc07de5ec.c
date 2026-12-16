// 功能：解析启动参数 loglevel：用 get_option 从参数中读取十进制日志级别，解析失败返回 -EINVAL(-22)；成功写入控制台日志级别 DAT_c080a5e8 并返回0。
// 名称：loglevel
// 地址：0xc07de5ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loglevel(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  undefined4 auStack_c [2];

  auStack_14[0] = param_1;
  iVar1 = get_option(auStack_14,auStack_c);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    DAT_c080a5e8 = auStack_c[0];
  }
  return uVar2;
}

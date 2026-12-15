// 功能：logon 类型密钥的描述校验回调：描述中必须包含 ':' 且首字符不能是 ':'，否则返回 -EINVAL，合法返回 0。
// 名称：logon_vet_description
// 地址：0xc0503490
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 logon_vet_description(char *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = strchr(param_1,0x3a);
  if (pcVar1 == (char *)0x0 || param_1 == pcVar1) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

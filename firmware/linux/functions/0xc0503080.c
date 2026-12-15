// 功能：request_key 系统调用实现：用 strlen 校验/测量类型与描述长度，转调 request_key_and_link（不带 aux 数据），随后 wait_for_key_construction 等待构造完成，返回 key 序列号或错误。
// 名称：request_key
// 地址：0xc0503080
// 组件：Linux
// 反编译器：Ghidra 12.2

uint request_key(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;

  sVar1 = 0;
  if (param_3 != (char *)0x0) {
    sVar1 = strlen(param_3);
  }
  uVar2 = request_key_and_link(param_1,param_2,param_3,sVar1,0,0,0);
  if ((uVar2 < 0xfffff001) && (uVar3 = wait_for_key_construction(uVar2,0), (int)uVar3 < 0)) {
    key_put(uVar2);
    return uVar3;
  }
  return uVar2;
}

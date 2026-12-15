// 功能：ping通用sendmsg准备：校验msghdr并copy_from_iter读取用户数据到icmp消息缓冲，返回长度或错误。
// 名称：ping_common_sendmsg
// 地址：0xc06824dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_common_sendmsg(int param_1,int param_2,uint param_3,char *param_4,uint param_5)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;

  if (0xffff < param_3) {
    return 0xffffffa6;
  }
  if (param_5 <= param_3) {
    if (*(int *)(param_2 + 0x28) << 0x1f < 0) {
      return 0xffffffa1;
    }
    uVar3 = copy_from_iter(param_4,param_5,param_2 + 8);
    if (param_5 != uVar3) {
      return 0xfffffff2;
    }
    if (param_1 == 2) {
      cVar2 = param_4[1];
      if (*param_4 != '\b') {
        return 0xffffffea;
      }
    }
    else {
      if (param_1 != 10) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0682538);
        (*pcVar1)();
      }
      cVar2 = param_4[1];
      if (*param_4 != -0x80) {
        return 0xffffffea;
      }
    }
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 0xffffffea;
}

// 功能：按算法 key 查询名称：在注册表中找到 ca 后用 strncpy 将名称写入缓冲，返回 0 或错误码。
// 名称：tcp_ca_get_name_by_key
// 地址：0xc066e5c4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * tcp_ca_get_name_by_key(int param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;

  puVar1 = DAT_c0830188;
  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    do {
      if (param_1 == puVar1[2]) {
        pcVar2 = (char *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          pcVar2 = strncpy(param_2,(char *)(puVar1 + 0x11),0x10);
        }
        return pcVar2;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0830188);
  }
  return (char *)0x0;
}

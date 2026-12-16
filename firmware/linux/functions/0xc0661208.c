// 功能：解析 TCP 选项中的 Fast Open cookie：检查 Kind/Length 并按模式拷贝 cookie 到结果或存储快照。
// 名称：tcp_parse_fastopen_option
// 地址：0xc0661208
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_parse_fastopen_option
               (size_t param_1,void *param_2,uint param_3,void *param_4,undefined1 param_5)

{
  param_3 = param_3 ^ 1;
  if (param_4 == (void *)0x0) {
    param_3 = param_3 | 1;
  }
  if ((param_3 == 0) && (-1 < (int)(param_1 << 0x1f))) {
    if (param_1 - 4 < 0xd) {
      param_4 = mmiocpy(param_4,param_2,param_1);
    }
    else {
      param_1 = -(uint)(param_1 != 0);
    }
    *(char *)((int)param_4 + 0x10) = (char)param_1;
    *(undefined1 *)((int)param_4 + 0x11) = param_5;
  }
  return;
}

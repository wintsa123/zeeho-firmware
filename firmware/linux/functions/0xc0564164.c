// 功能：解析 earlycon 参数：识别 mmio/mmio16/mmio32/mmio32be/mmio32native/io 前缀，解析 MMIO 地址与寄存器宽度，并返回剩余选项字符串。
// 名称：uart_parse_earlycon
// 地址：0xc0564164
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
uart_parse_earlycon(char *param_1,undefined1 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = strncmp(param_1,"mmio,",5);
  if (iVar1 == 0) {
    param_1 = param_1 + 5;
    *param_2 = 2;
  }
  else {
    iVar1 = strncmp(param_1,"mmio16,",7);
    if (iVar1 == 0) {
      param_1 = param_1 + 7;
      *param_2 = 7;
    }
    else {
      iVar1 = strncmp(param_1,"mmio32,",7);
      if (iVar1 == 0) {
        param_1 = param_1 + 7;
        *param_2 = 3;
      }
      else {
        iVar1 = strncmp(param_1,"mmio32be,",9);
        if (iVar1 == 0) {
          param_1 = param_1 + 9;
          *param_2 = 6;
        }
        else {
          iVar1 = strncmp(param_1,"mmio32native,",0xd);
          if (iVar1 == 0) {
            param_1 = param_1 + 0xd;
            *param_2 = 3;
          }
          else if (((*param_1 == 'i') && (param_1[1] == 'o')) && (param_1[2] == ',')) {
            param_1 = param_1 + 3;
            *param_2 = 0;
          }
          else {
            if ((*param_1 != '0') || (param_1[1] != 'x')) {
              return 0xffffffea;
            }
            *param_2 = 2;
          }
        }
      }
    }
  }
  uVar2 = simple_strtoull(param_1,0);
  *param_3 = uVar2;
  pcVar3 = strchr(param_1,0x2c);
  if (pcVar3 != (char *)0x0) {
    pcVar3 = pcVar3 + 1;
  }
  *param_4 = pcVar3;
  return 0;
}

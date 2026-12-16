// 功能：按 serio_device_id 匹配端口：逐项比较 id_table 中的 type/proto/id/extra，值 0xff 视为通配，首项全通配表示无匹配。
// 名称：serio_match_port
// 地址：0xc05e340c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_match_port(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

LAB_c05e3420:
  do {
    pcVar2 = param_1;
    param_1 = pcVar2 + 4;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      if (pcVar2[3] == '\0') {
        return 0;
      }
LAB_c05e3416:
      if (*(char *)(param_2 + 0xc5) != cVar1) goto LAB_c05e3420;
    }
    else if (cVar1 != -1) goto LAB_c05e3416;
    if ((((pcVar2[3] == -1) || (*(char *)(param_2 + 200) == pcVar2[3])) &&
        ((pcVar2[1] == -1 || (*(char *)(param_2 + 0xc6) == pcVar2[1])))) &&
       ((pcVar2[2] == -1 || (*(char *)(param_2 + 199) == pcVar2[2])))) {
      return 1;
    }
  } while( true );
}

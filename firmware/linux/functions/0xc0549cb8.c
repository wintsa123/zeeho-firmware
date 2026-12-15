// 功能：解析 framebuffer 启动选项：在 DAT_c0800b58 的 fb 名称表中按前缀匹配 "名称:" 取出选项串（特殊前缀 offb 另处理），选项以 "off" 开头时返回 1（关闭显示），否则返回 0；无匹配时使用默认选项 _DAT_c0848168 并 kstrdup 后经 *param_2 输出指针。
// 名称：fb_get_options
// 地址：0xc0549cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fb_get_options(char *param_1,undefined4 *param_2)

{
  size_t __n;
  int iVar1;
  char *__s2;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;

  __n = strlen(param_1);
  uVar3 = 0;
  if (__n == 0) {
LAB_c0549d6e:
    if (param_2 == (undefined4 *)0x0) {
      return uVar3;
    }
    if (_DAT_c0848168 == 0) {
      pcVar4 = (char *)0x0;
      goto LAB_c0549d4e;
    }
LAB_c0549d2c:
    pcVar4 = (char *)kstrdup(_DAT_c0848168,0x24000c0);
  }
  else {
    if ((DAT_c0800b58 != 0) && (iVar1 = strncmp(param_1,"offb",4), iVar1 != 0)) {
      uVar3 = 1;
      goto LAB_c0549d6e;
    }
    puVar2 = &DAT_c0800b58;
    pcVar4 = (char *)0x0;
    do {
      puVar2 = puVar2 + 1;
      __s2 = (char *)*puVar2;
      if ((((__s2 != (char *)0x0) && (*__s2 != '\0')) &&
          (iVar1 = strncmp(param_1,__s2,__n), iVar1 == 0)) && (__s2[__n] == ':')) {
        pcVar4 = __s2 + __n + 1;
      }
    } while (puVar2 != (undefined4 *)&UNK_c0800bd8);
    uVar3 = 0;
    if (pcVar4 == (char *)0x0 && param_2 != (undefined4 *)0x0) {
      uVar3 = 0;
      pcVar4 = (char *)0x0;
      if (_DAT_c0848168 == 0) goto LAB_c0549d4e;
      goto LAB_c0549d2c;
    }
  }
  if (((pcVar4 != (char *)0x0) && (*pcVar4 == 'o')) && ((pcVar4[1] == 'f' && (pcVar4[2] == 'f')))) {
    uVar3 = 1;
  }
  if (param_2 == (undefined4 *)0x0) {
    return uVar3;
  }
LAB_c0549d4e:
  *param_2 = pcVar4;
  return uVar3;
}

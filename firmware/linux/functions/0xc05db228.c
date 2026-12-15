// 功能：配件 SET_STRING 控制请求完成回调：成功时按 string id 选择对应字符串缓冲区，复制主机下发内容并更新长度，必要时唤醒等待者；失败打印错误。
// 名称：acc_complete_set_string
// 地址：0xc05db228
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_complete_set_string(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  size_t __n;

  iVar1 = param_2[0xb];
  __n = param_2[0xc];
  iVar3 = *param_1;
  if (iVar1 != 0) {
    printk(&DAT_c0778028,iVar1,iVar1,param_4);
    return;
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x67c);
  switch(uVar2) {
  case 0:
    pvVar4 = (void *)(iVar3 + 0x79);
    break;
  case 1:
    pvVar4 = (void *)(iVar3 + 0x179);
    break;
  case 2:
    pvVar4 = (void *)(iVar3 + 0x279);
    break;
  case 3:
    pvVar4 = (void *)(iVar3 + 0x379);
    break;
  case 4:
    pvVar4 = (void *)(iVar3 + 0x479);
    break;
  case 5:
    pvVar4 = (void *)(iVar3 + 0x579);
    break;
  default:
    goto switchD_c05db23a_default;
  }
  if (pvVar4 != (void *)0x0) {
    disableIRQinterrupts();
    if (0xfe < (int)__n) {
      __n = 0xff;
    }
    pvVar4 = mmiocpy(pvVar4,(void *)*param_2,__n);
    *(undefined1 *)((int)pvVar4 + __n) = 0;
    return;
  }
switchD_c05db23a_default:
  printk(&DAT_c077804c,uVar2,uVar2,param_4);
  return;
}

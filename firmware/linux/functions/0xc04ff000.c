// 功能：处理 /proc/sys/kernel/auto_msgmni 写入：值变化时重新计算消息队列上限并同步到 IPC 命名空间，随后调用 proc_dointvec_minmax 完成读写。
// 名称：proc_ipc_auto_msgmni
// 地址：0xc04ff000
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_ipc_auto_msgmni
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  undefined4 **ppuVar7;
  undefined4 uStack_48;
  undefined4 *apuStack_44 [10];

  uStack_48 = 0;
  puVar4 = param_1;
  ppuVar6 = apuStack_44;
  do {
    puVar5 = puVar4 + 4;
    puVar1 = (undefined4 *)puVar4[1];
    puVar2 = (undefined4 *)puVar4[2];
    ppuVar7 = ppuVar6 + 4;
    puVar3 = (undefined4 *)puVar4[3];
    *ppuVar6 = (undefined4 *)*puVar4;
    ppuVar6[1] = puVar1;
    ppuVar6[2] = puVar2;
    ppuVar6[3] = puVar3;
    puVar4 = puVar5;
    ppuVar6 = ppuVar7;
  } while (puVar5 != param_1 + 8);
  apuStack_44[1] = &uStack_48;
  *ppuVar7 = (undefined4 *)*puVar5;
  if ((param_2 != 0) && (DAT_c0800a30 == '\0')) {
    DAT_c0800a30 = '\x01';
    printk(&DAT_c075dee8);
  }
  proc_dointvec_minmax(apuStack_44,param_2,param_3,param_4,param_5);
  return;
}

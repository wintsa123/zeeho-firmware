// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80054c10、FUN_80054afc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80054d3c
// 地址：0x80054d3c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80054d3c(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  uint uStack_18;

  FUN_80054c10(param_1,*param_2,0,0xb);
  FUN_80054c10(param_1,param_2[1],1,0xb);
  FUN_80054c10(param_1,param_2[2],0,0xc);
  FUN_80054c10(param_1,param_2[3],1,0xc);
  cVar1 = -3;
  uStack_18 = 0;
  do {
    if ((uStack_18 & 3) == 3) {
      FUN_80054afc(param_1,(int)(char)param_2[1],(int)(char)param_2[2],(int)(char)param_2[3],
                   (int)(char)param_2[4],cVar1);
    }
    cVar1 = cVar1 + '\x01';
    param_2 = param_2 + 1;
    uStack_18 = uStack_18 + 1;
  } while (uStack_18 != 0x14);
  return;
}

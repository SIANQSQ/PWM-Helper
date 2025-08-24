#include <iostream>
#include<stdlib.h>
using namespace std;

int main()
{
    cout << "PWM调参小助手" << endl;
    /*
    时钟频率
    时钟分频
    默认向上计数
    TIM-Period-ARR自动重装值  0-65536
    TIM.Prescaler-PSC 预分频 0-65535 
    TIM.RepetitionCounter =0
    PWM_Freq ck_psc
    占空比 CCR/ARR+1
    分辨率 1/ARR+1
    */
    int PWM_Freq , CK_Freq;
    int CK_Psc;
    float Duty, Reso;
    cout << "请输入时钟频率-HZ：";
    cin >> CK_Freq;
    cout << "请输入PWM频率-HZ：";
    cin >> PWM_Freq;
    cout << "请输入PWM占空比";
    cin >> Duty;
    cout << "请输入PWM分辨率";
    cin >> Reso;

    int PWM_ARR = (1 / Reso) - 1;
    int PWM_CCR = (PWM_ARR + 1) * Duty;
    int PWM_PSC = (CK_Freq / (PWM_ARR + 1) / PWM_Freq) - 1;
    cout << "计算结果："<<endl;
    cout << "PWM_ARR = " << PWM_ARR << endl;
    cout << "PWM_CCR = " << PWM_CCR << endl;
    cout << "PWM_PSC = " << PWM_PSC << endl;
    cout << "自动生成的实例代码:" << endl;
    cout << "GPIO_InitTypeDef GPIO_InitStructure;" << endl;
    cout << "GPIO_InitStructure.GPIO_Mode = GPIO_Mode_AF_PP;" << endl;
    cout << "GPIO_InitStructure.GPIO_Pin = GPIO_Pin_X;" << endl;
    cout << "GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;" << endl;
    cout << "GPIO_Init(GPIOA, &GPIO_InitStructure);" << endl;

    cout << "TIM_InternalClockConfig(TIM2);" << endl;
    cout << "TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;" << endl;
    cout << "TIM_TimeBaseInitStructure.TIM_ClockDivision = TIM_CKD_DIV1;" << endl;
    cout << "TIM_TimeBaseInitStructure.TIM_CounterMode = TIM_CounterMode_Up;" << "//向上计数模式" << endl;
    cout << "TIM_TimeBaseInitStructure.TIM_Period = " << (PWM_ARR + 1) << " - 1;" << endl;
    cout << "TIM_TimeBaseInitStructure.TIM_Prescaler = " << (PWM_PSC + 1) << " - 1;" << endl;
    cout << "TIM_TimeBaseInitStructure.TIM_RepetitionCounter = 0;" << "//重复计数器，高级定时器才会用到" << endl;
    cout << "TIM_TimeBaseInit(TIM2, &TIM_TimeBaseInitStructure);" << endl;
    cout << "TIM_OCInitTypeDef TIM_OCInitStructure;" << endl;
    cout << "TIM_OCStructInit(&TIM_OCInitStructure);	" <<endl;
    cout << "TIM_OCInitStructure.TIM_OCMode = TIM_OCMode_PWM1;" << "//以PWM模式1为例" << endl;
    cout << "TIM_OCInitStructure.TIM_OCPolarity = TIM_OCPolarity_High;" << endl;
    cout << "TIM_OCInitStructure.TIM_OutputState = TIM_OutputState_Enable;" << endl;
    cout << "TIM_OCInitStructure.TIM_Pulse = 0;" << endl;
    cout << "TIM_OC1Init(TIM2, &TIM_OCInitStructure);" << endl;
    cout << "TIM_Cmd(TIM2, ENABLE);" << endl;


    cout << "谢谢使用" << endl;
    system("pause");
}

